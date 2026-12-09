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

// Function: sub_00193410
// Address: 0x193410 - 0x1934c0
void sub_00193410_0x193410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193410_0x193410");
#endif

    switch (ctx->pc) {
        case 0x193450u: goto label_193450;
        default: break;
    }

    ctx->pc = 0x193410u;

    // 0x193410: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x193410u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x193414: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x193414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193418: 0x25ea3ef0  addiu       $t2, $t7, 0x3EF0
    ctx->pc = 0x193418u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 16112));
    // 0x19341c: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x19341cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x193420: 0x25ef40d0  addiu       $t7, $t7, 0x40D0
    ctx->pc = 0x193420u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16592));
    // 0x193424: 0x1ea5823  subu        $t3, $t7, $t2
    ctx->pc = 0x193424u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x193428: 0xb58c2  srl         $t3, $t3, 3
    ctx->pc = 0x193428u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 3));
    // 0x19342c: 0x11600021  beqz        $t3, . + 4 + (0x21 << 2)
    ctx->pc = 0x19342Cu;
    {
        const bool branch_taken_0x19342c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x193430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19342Cu;
        // 0x193430: 0x24090500  addiu       $t1, $zero, 0x500 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19342c) {
            ctx->pc = 0x1934B4u;
            goto label_1934b4;
        }
    }
    ctx->pc = 0x193434u;
    // 0x193434: 0x3c070fff  lui         $a3, 0xFFF
    ctx->pc = 0x193434u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4095 << 16));
    // 0x193438: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x193438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x19343c: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x19343cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x193440: 0x3c087000  lui         $t0, 0x7000
    ctx->pc = 0x193440u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28672 << 16));
    // 0x193444: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x193444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x193448: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x193448u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x19344c: 0x3c064a00  lui         $a2, 0x4A00
    ctx->pc = 0x19344cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18944 << 16));
label_193450:
    // 0x193450: 0x2d6f0101  sltiu       $t7, $t3, 0x101
    ctx->pc = 0x193450u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x193454: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x193454u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193458: 0x16f600b  movn        $t4, $t3, $t7
    ctx->pc = 0x193458u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 11));
    // 0x19345c: 0x1486824  and         $t5, $t2, $t0
    ctx->pc = 0x19345cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) & GPR_U64(ctx, 8));
    // 0x193460: 0x258e0001  addiu       $t6, $t4, 0x1
    ctx->pc = 0x193460u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x193464: 0x1437825  or          $t7, $t2, $v1
    ctx->pc = 0x193464u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 3));
    // 0x193468: 0xe7043  sra         $t6, $t6, 1
    ctx->pc = 0x193468u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 1));
    // 0x19346c: 0x11a80002  beq         $t5, $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19346Cu;
    {
        const bool branch_taken_0x19346c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 8));
        ctx->pc = 0x193470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19346Cu;
        // 0x193470: 0x1c57025  or          $t6, $t6, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19346c) {
            ctx->pc = 0x193478u;
            goto label_193478;
        }
    }
    ctx->pc = 0x193474u;
    // 0x193474: 0x1477824  and         $t7, $t2, $a3
    ctx->pc = 0x193474u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
label_193478:
    // 0x193478: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x193478u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x19347c: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x19347cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x193480: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x193480u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x193484: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x193484u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x193488: 0x12f7825  or          $t7, $t1, $t7
    ctx->pc = 0x193488u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) | GPR_U64(ctx, 15));
    // 0x19348c: 0x1e67825  or          $t7, $t7, $a2
    ctx->pc = 0x19348cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 6));
    // 0x193490: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x193490u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x193494: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x193494u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x193498: 0x7c4e0000  sq          $t6, 0x0($v0)
    ctx->pc = 0x193498u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 14));
    // 0x19349c: 0xc70c0  sll         $t6, $t4, 3
    ctx->pc = 0x19349cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x1934a0: 0x16c5823  subu        $t3, $t3, $t4
    ctx->pc = 0x1934a0u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x1934a4: 0x14e5021  addu        $t2, $t2, $t6
    ctx->pc = 0x1934a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x1934a8: 0x12c4821  addu        $t1, $t1, $t4
    ctx->pc = 0x1934a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
    // 0x1934ac: 0x1560ffe8  bnez        $t3, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1934ACu;
    {
        const bool branch_taken_0x1934ac = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1934B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1934ACu;
        // 0x1934b0: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1934ac) {
            ctx->pc = 0x193450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193450;
        }
    }
    ctx->pc = 0x1934B4u;
label_1934b4:
    // 0x1934b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1934B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1934B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1934BCu;
    // 0x1934bc: 0x0  nop
    ctx->pc = 0x1934bcu;
    // NOP
    ctx->pc = 0x1934c0u;
}
