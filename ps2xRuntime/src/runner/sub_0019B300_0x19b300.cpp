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

// Function: sub_0019B300
// Address: 0x19b300 - 0x19b410
void sub_0019B300_0x19b300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B300_0x19b300");
#endif

    switch (ctx->pc) {
        case 0x19b340u: goto label_19b340;
        case 0x19b354u: goto label_19b354;
        case 0x19b3bcu: goto label_19b3bc;
        case 0x19b400u: goto label_19b400;
        default: break;
    }

    ctx->pc = 0x19b300u;

    // 0x19b300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19b300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19b304: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x19b304u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b308: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19b308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19b30c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19b30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19b310: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19b310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x19b314: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x19b314u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
    // 0x19b318: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19b318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x19b31c: 0x26313c80  addiu       $s1, $s1, 0x3C80
    ctx->pc = 0x19b31cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15488));
    // 0x19b320: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19b320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19b324: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19b324u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b328: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x19b328u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b32c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x19b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x19b330: 0x240603f0  addiu       $a2, $zero, 0x3F0
    ctx->pc = 0x19b330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1008));
    // 0x19b334: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b338: 0xc066d04  jal         func_19B410
    ctx->pc = 0x19B338u;
    SET_GPR_U32(ctx, 31, 0x19B340u);
    ctx->pc = 0x19B33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B338u;
    // 0x19b33c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B410u, 0x19B338u, 0x19B340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B340u;
label_19b340:
    // 0x19b340: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b344: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19b344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b348: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x19b348u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b34c: 0xc066d04  jal         func_19B410
    ctx->pc = 0x19B34Cu;
    SET_GPR_U32(ctx, 31, 0x19B354u);
    ctx->pc = 0x19B350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B34Cu;
    // 0x19b350: 0x240604a0  addiu       $a2, $zero, 0x4A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B410u, 0x19B34Cu, 0x19B354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B354u;
label_19b354:
    // 0x19b354: 0x3c0c0fff  lui         $t4, 0xFFF
    ctx->pc = 0x19b354u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4095 << 16));
    // 0x19b358: 0x8e2a002c  lw          $t2, 0x2C($s1)
    ctx->pc = 0x19b358u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x19b35c: 0x3c0df000  lui         $t5, 0xF000
    ctx->pc = 0x19b35cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)61440 << 16));
    // 0x19b360: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x19b360u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x19b364: 0x20d6825  or          $t5, $s0, $t5
    ctx->pc = 0x19b364u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 16) | GPR_U64(ctx, 13));
    // 0x19b368: 0x20c6024  and         $t4, $s0, $t4
    ctx->pc = 0x19b368u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 16) & GPR_U64(ctx, 12));
    // 0x19b36c: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x19b36cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x19b370: 0x3c0b7000  lui         $t3, 0x7000
    ctx->pc = 0x19b370u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28672 << 16));
    // 0x19b374: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x19b374u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x19b378: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x19b378u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x19b37c: 0x14f5025  or          $t2, $t2, $t7
    ctx->pc = 0x19b37cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
    // 0x19b380: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x19b380u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x19b384: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x19b384u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x19b388: 0x20b8024  and         $s0, $s0, $t3
    ctx->pc = 0x19b388u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 11));
    // 0x19b38c: 0x120b0003  beq         $s0, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B38Cu;
    {
        const bool branch_taken_0x19b38c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 11));
        ctx->pc = 0x19B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B38Cu;
        // 0x19b390: 0x2631002c  addiu       $s1, $s1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b38c) {
            ctx->pc = 0x19B39Cu;
            goto label_19b39c;
        }
    }
    ctx->pc = 0x19B394u;
    // 0x19b394: 0x3c0f2000  lui         $t7, 0x2000
    ctx->pc = 0x19b394u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8192 << 16));
    // 0x19b398: 0x18f6825  or          $t5, $t4, $t7
    ctx->pc = 0x19b398u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_19b39c:
    // 0x19b39c: 0xfd4d0000  sd          $t5, 0x0($t2)
    ctx->pc = 0x19b39cu;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 13));
    // 0x19b3a0: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x19b3a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x19b3a4: 0x8e2d0004  lw          $t5, 0x4($s1)
    ctx->pc = 0x19b3a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x19b3a8: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x19b3a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x19b3ac: 0x15ee0014  bne         $t7, $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x19B3ACu;
    {
        const bool branch_taken_0x19b3ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x19B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B3ACu;
        // 0x19b3b0: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b3ac) {
            ctx->pc = 0x19B400u;
            goto label_19b400;
        }
    }
    ctx->pc = 0x19B3B4u;
    // 0x19b3b4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x19b3b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x19b3b8: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x19b3b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_19b3bc:
    // 0x19b3bc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19b3bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x19b3c0: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x19b3c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x19b3c4: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x19b3c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x19b3c8: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x19b3c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b3cc: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x19b3ccu;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x19b3d0: 0x7c4e0000  sq          $t6, 0x0($v0)
    ctx->pc = 0x19b3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 14));
    // 0x19b3d4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x19b3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x19b3d8: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19b3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x19b3dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19b3dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b3e0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x19b3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x19b3e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19b3e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19b3e8: 0xade23c94  sw          $v0, 0x3C94($t7)
    ctx->pc = 0x19b3e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2E3C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C94u, _value); } while (0);
    // 0x19b3ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19b3ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b3f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x19b3f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19b3f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19b3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19b3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x19B3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B3F8u;
        // 0x19b3fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B400u;
label_19b400:
    // 0x19b400: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x19b400u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x19b404: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x19B404u;
    {
        const bool branch_taken_0x19b404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B404u;
        // 0x19b408: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b404) {
            ctx->pc = 0x19B3BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b3bc;
        }
    }
    ctx->pc = 0x19B40Cu;
    // 0x19b40c: 0x0  nop
    ctx->pc = 0x19b40cu;
    // NOP
    ctx->pc = 0x19b410u;
}
