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

// Function: entry_1e671c
// Address: 0x1e671c - 0x1e6860
void entry_1e671c_0x1e6860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_1e671c_0x1e6860");
#endif

    switch (ctx->pc) {
        case 0x1e673cu: goto label_1e673c;
        case 0x1e6744u: goto label_1e6744;
        default: break;
    }

    ctx->pc = 0x1e671cu;

    // 0x1e671c: 0x1481018  mult        $v0, $t2, $t0
    ctx->pc = 0x1e671cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e6720: 0x23143  sra         $a2, $v0, 5
    ctx->pc = 0x1e6720u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 5));
    // 0x1e6724: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1e6724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e6728: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x1e6728u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1e672c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E672Cu;
    {
        const bool branch_taken_0x1e672c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E672Cu;
        // 0x1e6730: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e672c) {
            ctx->pc = 0x1E6744u;
            goto label_1e6744;
        }
    }
    ctx->pc = 0x1E6734u;
    // 0x1e6734: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1E6734u;
    SET_GPR_U32(ctx, 31, 0x1E673Cu);
    ctx->pc = 0x1E6738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6734u;
    // 0x1e6738: 0x248433d0  addiu       $a0, $a0, 0x33D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1E6734u, 0x1E673Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E673Cu;
label_1e673c:
    // 0x1e673c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1E673Cu;
    {
        const bool branch_taken_0x1e673c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E673Cu;
        // 0x1e6740: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e673c) {
            ctx->pc = 0x1E6850u;
            goto label_1e6850;
        }
    }
    ctx->pc = 0x1E6744u;
label_1e6744:
    // 0x1e6744: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x1e6744u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6748: 0x30c37fff  andi        $v1, $a2, 0x7FFF
    ctx->pc = 0x1e6748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32767);
    // 0x1e674c: 0x7dc20050  sq          $v0, 0x50($t6)
    ctx->pc = 0x1e674cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 80), GPR_VEC(ctx, 2));
    // 0x1e6750: 0x7343c  dsll32      $a2, $a3, 16
    ctx->pc = 0x1e6750u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1e6754: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x1e6754u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x1e6758: 0x3c07f3ff  lui         $a3, 0xF3FF
    ctx->pc = 0x1e6758u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62463 << 16));
    // 0x1e675c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1e675cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1e6760: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1e6760u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1e6764: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1e6764u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1e6768: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1e6768u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1e676c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1e676cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1e6770: 0xddc40050  ld          $a0, 0x50($t6)
    ctx->pc = 0x1e6770u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 14), 80)));
    // 0x1e6774: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x1e6774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x1e6778: 0xddc50000  ld          $a1, 0x0($t6)
    ctx->pc = 0x1e6778u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e677c: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x1e677cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x1e6780: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x1e6780u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1e6784: 0xddcb0008  ld          $t3, 0x8($t6)
    ctx->pc = 0x1e6784u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1e6788: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x1e6788u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1e678c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1e678cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1e6790: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e6790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e6794: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x1e6794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1e6798: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1e6798u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1e679c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1e679cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1e67a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e67a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e67a4: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x1e67a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x1e67a8: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x1e67a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1e67ac: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x1e67acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1e67b0: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x1e67b0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x1e67b4: 0x872024  and         $a0, $a0, $a3
    ctx->pc = 0x1e67b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x1e67b8: 0x6343b  dsra        $a2, $a2, 16
    ctx->pc = 0x1e67b8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> 16);
    // 0x1e67bc: 0xa543c  dsll32      $t2, $t2, 16
    ctx->pc = 0x1e67bcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 16));
    // 0x1e67c0: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x1e67c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1e67c4: 0xcc3025  or          $a2, $a2, $t4
    ctx->pc = 0x1e67c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 12));
    // 0x1e67c8: 0x8443b  dsra        $t0, $t0, 16
    ctx->pc = 0x1e67c8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> 16);
    // 0x1e67cc: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x1e67ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1e67d0: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x1e67d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x1e67d4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1e67d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e67d8: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x1e67d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1e67dc: 0x73b3c  dsll32      $a3, $a3, 12
    ctx->pc = 0x1e67dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 12));
    // 0x1e67e0: 0xf4c3c  dsll32      $t1, $t7, 16
    ctx->pc = 0x1e67e0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 15) << (32 + 16));
    // 0x1e67e4: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x1e67e4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x1e67e8: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1e67e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1e67ec: 0x1485025  or          $t2, $t2, $t0
    ctx->pc = 0x1e67ecu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 8));
    // 0x1e67f0: 0x1635825  or          $t3, $t3, $v1
    ctx->pc = 0x1e67f0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x1e67f4: 0x872025  or          $a0, $a0, $a3
    ctx->pc = 0x1e67f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 7));
    // 0x1e67f8: 0xd6e3c  dsll32      $t5, $t5, 24
    ctx->pc = 0x1e67f8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 24));
    // 0x1e67fc: 0x94c3b  dsra        $t1, $t1, 16
    ctx->pc = 0x1e67fcu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> 16);
    // 0x1e6800: 0x18643c  dsll32      $t4, $t8, 16
    ctx->pc = 0x1e6800u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 24) << (32 + 16));
    // 0x1e6804: 0xcd3025  or          $a2, $a2, $t5
    ctx->pc = 0x1e6804u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 13));
    // 0x1e6808: 0x12c4825  or          $t1, $t1, $t4
    ctx->pc = 0x1e6808u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 12));
    // 0x1e680c: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x1e680cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1e6810: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x1e6810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1e6814: 0x24070052  addiu       $a3, $zero, 0x52
    ctx->pc = 0x1e6814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x1e6818: 0x24080053  addiu       $t0, $zero, 0x53
    ctx->pc = 0x1e6818u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1e681c: 0xfdc40050  sd          $a0, 0x50($t6)
    ctx->pc = 0x1e681cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 80), GPR_U64(ctx, 4));
    // 0x1e6820: 0xfdc50000  sd          $a1, 0x0($t6)
    ctx->pc = 0x1e6820u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 5));
    // 0x1e6824: 0xfdcb0008  sd          $t3, 0x8($t6)
    ctx->pc = 0x1e6824u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 11));
    // 0x1e6828: 0xfdc60010  sd          $a2, 0x10($t6)
    ctx->pc = 0x1e6828u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 16), GPR_U64(ctx, 6));
    // 0x1e682c: 0xfdc20018  sd          $v0, 0x18($t6)
    ctx->pc = 0x1e682cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 24), GPR_U64(ctx, 2));
    // 0x1e6830: 0xfdc90020  sd          $t1, 0x20($t6)
    ctx->pc = 0x1e6830u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 32), GPR_U64(ctx, 9));
    // 0x1e6834: 0xfdc30028  sd          $v1, 0x28($t6)
    ctx->pc = 0x1e6834u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 40), GPR_U64(ctx, 3));
    // 0x1e6838: 0xfdca0030  sd          $t2, 0x30($t6)
    ctx->pc = 0x1e6838u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 48), GPR_U64(ctx, 10));
    // 0x1e683c: 0xfdc70038  sd          $a3, 0x38($t6)
    ctx->pc = 0x1e683cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 56), GPR_U64(ctx, 7));
    // 0x1e6840: 0xfdc80048  sd          $t0, 0x48($t6)
    ctx->pc = 0x1e6840u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 72), GPR_U64(ctx, 8));
    // 0x1e6844: 0xfdc00040  sd          $zero, 0x40($t6)
    ctx->pc = 0x1e6844u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 64), GPR_U64(ctx, 0));
    // 0x1e6848: 0xf  sync
    ctx->pc = 0x1e6848u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1e684c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1e684cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1e6850:
    // 0x1e6850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6854: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6854u;
        // 0x1e6858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E685Cu;
    // 0x1e685c: 0x0  nop
    ctx->pc = 0x1e685cu;
    // NOP
    ctx->pc = 0x1e6860u;
}
