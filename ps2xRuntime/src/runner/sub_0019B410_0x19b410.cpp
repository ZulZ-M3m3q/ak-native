#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0019B410
// Address: 0x19b410 - 0x19b4b8
void sub_0019B410_0x19b410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B410_0x19b410");
#endif

    switch (ctx->pc) {
        case 0x19b448u: goto label_19b448;
        default: break;
    }

    ctx->pc = 0x19b410u;

    // 0x19b410: 0x8cef0000  lw          $t7, 0x0($a3)
    ctx->pc = 0x19b410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x19b414: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x19b414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b418: 0x8cee0004  lw          $t6, 0x4($a3)
    ctx->pc = 0x19b418u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x19b41c: 0x1cf5823  subu        $t3, $t6, $t7
    ctx->pc = 0x19b41cu;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x19b420: 0xb58c2  srl         $t3, $t3, 3
    ctx->pc = 0x19b420u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 3));
    // 0x19b424: 0x11600021  beqz        $t3, . + 4 + (0x21 << 2)
    ctx->pc = 0x19B424u;
    {
        const bool branch_taken_0x19b424 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B424u;
        // 0x19b428: 0x1e0502d  daddu       $t2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b424) {
            ctx->pc = 0x19B4ACu;
            goto label_19b4ac;
        }
    }
    ctx->pc = 0x19B42Cu;
    // 0x19b42c: 0x3c080fff  lui         $t0, 0xFFF
    ctx->pc = 0x19b42cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4095 << 16));
    // 0x19b430: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x19b430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x19b434: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x19b434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x19b438: 0x3c097000  lui         $t1, 0x7000
    ctx->pc = 0x19b438u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)28672 << 16));
    // 0x19b43c: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x19b43cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x19b440: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x19b440u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x19b444: 0x3c074a00  lui         $a3, 0x4A00
    ctx->pc = 0x19b444u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18944 << 16));
label_19b448:
    // 0x19b448: 0x2d6f0101  sltiu       $t7, $t3, 0x101
    ctx->pc = 0x19b448u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x19b44c: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x19b44cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b450: 0x16f600b  movn        $t4, $t3, $t7
    ctx->pc = 0x19b450u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 11));
    // 0x19b454: 0x1496824  and         $t5, $t2, $t1
    ctx->pc = 0x19b454u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) & GPR_U64(ctx, 9));
    // 0x19b458: 0x258e0001  addiu       $t6, $t4, 0x1
    ctx->pc = 0x19b458u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x19b45c: 0x1437825  or          $t7, $t2, $v1
    ctx->pc = 0x19b45cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 3));
    // 0x19b460: 0xe7043  sra         $t6, $t6, 1
    ctx->pc = 0x19b460u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 1));
    // 0x19b464: 0x11a90002  beq         $t5, $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19B464u;
    {
        const bool branch_taken_0x19b464 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 9));
        ctx->pc = 0x19B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B464u;
        // 0x19b468: 0x1c57025  or          $t6, $t6, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b464) {
            ctx->pc = 0x19B470u;
            goto label_19b470;
        }
    }
    ctx->pc = 0x19B46Cu;
    // 0x19b46c: 0x1487824  and         $t7, $t2, $t0
    ctx->pc = 0x19b46cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 8));
label_19b470:
    // 0x19b470: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19b470u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x19b474: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x19b474u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x19b478: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x19b478u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x19b47c: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x19b47cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x19b480: 0xcf7825  or          $t7, $a2, $t7
    ctx->pc = 0x19b480u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    // 0x19b484: 0x1e77825  or          $t7, $t7, $a3
    ctx->pc = 0x19b484u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
    // 0x19b488: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19b488u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x19b48c: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x19b48cu;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x19b490: 0x7c4e0000  sq          $t6, 0x0($v0)
    ctx->pc = 0x19b490u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 14));
    // 0x19b494: 0xc70c0  sll         $t6, $t4, 3
    ctx->pc = 0x19b494u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x19b498: 0x16c5823  subu        $t3, $t3, $t4
    ctx->pc = 0x19b498u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x19b49c: 0x14e5021  addu        $t2, $t2, $t6
    ctx->pc = 0x19b49cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x19b4a0: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x19b4a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x19b4a4: 0x1560ffe8  bnez        $t3, . + 4 + (-0x18 << 2)
    ctx->pc = 0x19B4A4u;
    {
        const bool branch_taken_0x19b4a4 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B4A4u;
        // 0x19b4a8: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b4a4) {
            ctx->pc = 0x19B448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b448;
        }
    }
    ctx->pc = 0x19B4ACu;
label_19b4ac:
    // 0x19b4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x19B4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B4B4u;
    // 0x19b4b4: 0x0  nop
    ctx->pc = 0x19b4b4u;
    // NOP
    ctx->pc = 0x19b4b8u;
}
