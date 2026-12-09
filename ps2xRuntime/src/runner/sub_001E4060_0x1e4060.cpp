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

// Function: sub_001E4060
// Address: 0x1e4060 - 0x1e4100
void sub_001E4060_0x1e4060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4060_0x1e4060");
#endif

    switch (ctx->pc) {
        case 0x1e4090u: goto label_1e4090;
        case 0x1e409cu: goto label_1e409c;
        case 0x1e40a8u: goto label_1e40a8;
        case 0x1e40b4u: goto label_1e40b4;
        case 0x1e40c0u: goto label_1e40c0;
        case 0x1e40ccu: goto label_1e40cc;
        case 0x1e40d8u: goto label_1e40d8;
        case 0x1e40e8u: goto label_1e40e8;
        default: break;
    }

    ctx->pc = 0x1e4060u;

    // 0x1e4060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e4060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e4064: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4068: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e4068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e406c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e406cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4070: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e4070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e4074: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e4074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4078: 0xae0000fc  sw          $zero, 0xFC($s0)
    ctx->pc = 0x1e4078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0));
    // 0x1e407c: 0x8e020860  lw          $v0, 0x860($s0)
    ctx->pc = 0x1e407cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2144)));
    // 0x1e4080: 0xae030864  sw          $v1, 0x864($s0)
    ctx->pc = 0x1e4080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2148), GPR_U32(ctx, 3));
    // 0x1e4084: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e4084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e4088: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4088u;
    SET_GPR_U32(ctx, 31, 0x1E4090u);
    ctx->pc = 0x1E408Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4088u;
    // 0x1e408c: 0xae02085c  sw          $v0, 0x85C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4088u, 0x1E4090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4090u;
label_1e4090:
    // 0x1e4090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4094: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4094u;
    SET_GPR_U32(ctx, 31, 0x1E409Cu);
    ctx->pc = 0x1E4098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4094u;
    // 0x1e4098: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4094u, 0x1E409Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E409Cu;
label_1e409c:
    // 0x1e409c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e409cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e40a0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E40A0u;
    SET_GPR_U32(ctx, 31, 0x1E40A8u);
    ctx->pc = 0x1E40A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E40A0u;
    // 0x1e40a4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E40A0u, 0x1E40A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E40A8u;
label_1e40a8:
    // 0x1e40a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e40a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e40ac: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E40ACu;
    SET_GPR_U32(ctx, 31, 0x1E40B4u);
    ctx->pc = 0x1E40B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E40ACu;
    // 0x1e40b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E40ACu, 0x1E40B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E40B4u;
label_1e40b4:
    // 0x1e40b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e40b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e40b8: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E40B8u;
    SET_GPR_U32(ctx, 31, 0x1E40C0u);
    ctx->pc = 0x1E40BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E40B8u;
    // 0x1e40bc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E40B8u, 0x1E40C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E40C0u;
label_1e40c0:
    // 0x1e40c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e40c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e40c4: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E40C4u;
    SET_GPR_U32(ctx, 31, 0x1E40CCu);
    ctx->pc = 0x1E40C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E40C4u;
    // 0x1e40c8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E40C4u, 0x1E40CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E40CCu;
label_1e40cc:
    // 0x1e40cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e40ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e40d0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E40D0u;
    SET_GPR_U32(ctx, 31, 0x1E40D8u);
    ctx->pc = 0x1E40D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E40D0u;
    // 0x1e40d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E40D0u, 0x1E40D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E40D8u;
label_1e40d8:
    // 0x1e40d8: 0xae0201b4  sw          $v0, 0x1B4($s0)
    ctx->pc = 0x1e40d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 436), GPR_U32(ctx, 2));
    // 0x1e40dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e40dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e40e0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E40E0u;
    SET_GPR_U32(ctx, 31, 0x1E40E8u);
    ctx->pc = 0x1E40E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E40E0u;
    // 0x1e40e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E40E0u, 0x1E40E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E40E8u;
label_1e40e8:
    // 0x1e40e8: 0xae0201b8  sw          $v0, 0x1B8($s0)
    ctx->pc = 0x1e40e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 2));
    // 0x1e40ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e40ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e40f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e40f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e40f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e40f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e40f8: 0x80791a6  j           func_1E4698
    ctx->pc = 0x1E40F8u;
    ctx->pc = 0x1E40FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E40F8u;
    // 0x1e40fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4698u;
    sub_001E4698_0x1e4698(rdram, ctx, runtime); return;
    ctx->pc = 0x1E4100u;
}
