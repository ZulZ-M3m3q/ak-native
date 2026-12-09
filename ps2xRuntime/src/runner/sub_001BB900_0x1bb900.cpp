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

// Function: sub_001BB900
// Address: 0x1bb900 - 0x1bb950
void sub_001BB900_0x1bb900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB900_0x1bb900");
#endif

    switch (ctx->pc) {
        case 0x1bb914u: goto label_1bb914;
        case 0x1bb91cu: goto label_1bb91c;
        case 0x1bb924u: goto label_1bb924;
        case 0x1bb92cu: goto label_1bb92c;
        case 0x1bb934u: goto label_1bb934;
        case 0x1bb93cu: goto label_1bb93c;
        default: break;
    }

    ctx->pc = 0x1bb900u;

    // 0x1bb900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb904: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bb904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bb908: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bb908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bb90c: 0xc06eddc  jal         func_1BB770
    ctx->pc = 0x1BB90Cu;
    SET_GPR_U32(ctx, 31, 0x1BB914u);
    ctx->pc = 0x1BB910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB90Cu;
    // 0x1bb910: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB770u, 0x1BB90Cu, 0x1BB914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB914u;
label_1bb914:
    // 0x1bb914: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BB914u;
    SET_GPR_U32(ctx, 31, 0x1BB91Cu);
    ctx->pc = 0x1BB918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB914u;
    // 0x1bb918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BB914u, 0x1BB91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB91Cu;
label_1bb91c:
    // 0x1bb91c: 0xc06ed66  jal         func_1BB598
    ctx->pc = 0x1BB91Cu;
    SET_GPR_U32(ctx, 31, 0x1BB924u);
    ctx->pc = 0x1BB920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB91Cu;
    // 0x1bb920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB598u, 0x1BB91Cu, 0x1BB924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB924u;
label_1bb924:
    // 0x1bb924: 0xc06ed72  jal         func_1BB5C8
    ctx->pc = 0x1BB924u;
    SET_GPR_U32(ctx, 31, 0x1BB92Cu);
    ctx->pc = 0x1BB928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB924u;
    // 0x1bb928: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5C8u, 0x1BB924u, 0x1BB92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB92Cu;
label_1bb92c:
    // 0x1bb92c: 0xc06ee02  jal         func_1BB808
    ctx->pc = 0x1BB92Cu;
    SET_GPR_U32(ctx, 31, 0x1BB934u);
    ctx->pc = 0x1BB930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB92Cu;
    // 0x1bb930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB808u, 0x1BB92Cu, 0x1BB934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB934u;
label_1bb934:
    // 0x1bb934: 0xc06ee0e  jal         func_1BB838
    ctx->pc = 0x1BB934u;
    SET_GPR_U32(ctx, 31, 0x1BB93Cu);
    ctx->pc = 0x1BB938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB934u;
    // 0x1bb938: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB838u, 0x1BB934u, 0x1BB93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB93Cu;
label_1bb93c:
    // 0x1bb93c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bb93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb940: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bb940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb944: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bb944u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb948: 0x806ed96  j           func_1BB658
    ctx->pc = 0x1BB948u;
    ctx->pc = 0x1BB94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB948u;
    // 0x1bb94c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB658u, 0x1BB948u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB950u;
}
