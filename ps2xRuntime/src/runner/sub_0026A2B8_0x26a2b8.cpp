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

// Function: sub_0026A2B8
// Address: 0x26a2b8 - 0x26a370
void sub_0026A2B8_0x26a2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A2B8_0x26a2b8");
#endif

    switch (ctx->pc) {
        case 0x26a2f8u: goto label_26a2f8;
        case 0x26a30cu: goto label_26a30c;
        case 0x26a320u: goto label_26a320;
        case 0x26a338u: goto label_26a338;
        case 0x26a350u: goto label_26a350;
        case 0x26a364u: goto label_26a364;
        case 0x26a36cu: goto label_26a36c;
        default: break;
    }

    ctx->pc = 0x26a2b8u;

    // 0x26a2b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26a2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26a2bc: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x26a2bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x26a2c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26a2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26a2c4: 0x25cea3cc  addiu       $t6, $t6, -0x5C34
    ctx->pc = 0x26a2c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943692));
    // 0x26a2c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26a2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26a2cc: 0x25cd0028  addiu       $t5, $t6, 0x28
    ctx->pc = 0x26a2ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 40));
    // 0x26a2d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26a2d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a2d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26a2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26a2d8: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x26a2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x26a2dc: 0x25cc0014  addiu       $t4, $t6, 0x14
    ctx->pc = 0x26a2dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x26a2e0: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x26a2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x26a2e4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26a2e4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A3C0u));
    // 0x26a2e8: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x26a2e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x26a2ec: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x26a2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x26a2f0: 0xc098682  jal         func_261A08
    ctx->pc = 0x26A2F0u;
    SET_GPR_U32(ctx, 31, 0x26A2F8u);
    ctx->pc = 0x26A2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A2F0u;
    // 0x26a2f4: 0xae2c0008  sw          $t4, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x26A2F0u, 0x26A2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A2F8u;
label_26a2f8:
    // 0x26a2f8: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26a2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26a2fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26a2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a300: 0x24a5a308  addiu       $a1, $a1, -0x5CF8
    ctx->pc = 0x26a300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943496));
    // 0x26a304: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26A304u;
    SET_GPR_U32(ctx, 31, 0x26A30Cu);
    ctx->pc = 0x26A308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A304u;
    // 0x26a308: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26A304u, 0x26A30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A30Cu;
label_26a30c:
    // 0x26a30c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a30cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a310: 0x262400a0  addiu       $a0, $s1, 0xA0
    ctx->pc = 0x26a310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    // 0x26a314: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26a314u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26a318: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26A318u;
    SET_GPR_U32(ctx, 31, 0x26A320u);
    ctx->pc = 0x26A31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A318u;
    // 0x26a31c: 0xae2f0098  sw          $t7, 0x98($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26A318u, 0x26A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A320u;
label_26a320:
    // 0x26a320: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26a320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a324: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26a324u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a328: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26a328u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26a32c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26a32cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a330: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x26A330u;
    ctx->pc = 0x26A334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A330u;
    // 0x26a334: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x26A338u;
label_26a338:
    // 0x26a338: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26a338u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26a33c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a340: 0x24a5a308  addiu       $a1, $a1, -0x5CF8
    ctx->pc = 0x26a340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943496));
    // 0x26a344: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26a344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a348: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26A348u;
    SET_GPR_U32(ctx, 31, 0x26A350u);
    ctx->pc = 0x26A34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A348u;
    // 0x26a34c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26A348u, 0x26A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A350u;
label_26a350:
    // 0x26a350: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a350u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a354: 0x262400a0  addiu       $a0, $s1, 0xA0
    ctx->pc = 0x26a354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    // 0x26a358: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26a358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26a35c: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26A35Cu;
    SET_GPR_U32(ctx, 31, 0x26A364u);
    ctx->pc = 0x26A360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A35Cu;
    // 0x26a360: 0xae2f0098  sw          $t7, 0x98($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26A35Cu, 0x26A364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A364u;
label_26a364:
    // 0x26a364: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26A364u;
    SET_GPR_U32(ctx, 31, 0x26A36Cu);
    ctx->pc = 0x26A368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A364u;
    // 0x26a368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26A364u, 0x26A36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A36Cu;
label_26a36c:
    // 0x26a36c: 0x0  nop
    ctx->pc = 0x26a36cu;
    // NOP
    ctx->pc = 0x26a370u;
}
