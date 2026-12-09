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

// Function: sub_001BB868
// Address: 0x1bb868 - 0x1bb8b0
void sub_001BB868_0x1bb868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB868_0x1bb868");
#endif

    switch (ctx->pc) {
        case 0x1bb87cu: goto label_1bb87c;
        case 0x1bb884u: goto label_1bb884;
        case 0x1bb88cu: goto label_1bb88c;
        case 0x1bb894u: goto label_1bb894;
        case 0x1bb89cu: goto label_1bb89c;
        default: break;
    }

    ctx->pc = 0x1bb868u;

    // 0x1bb868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb86c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bb86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bb870: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bb870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bb874: 0xc06eddc  jal         func_1BB770
    ctx->pc = 0x1BB874u;
    SET_GPR_U32(ctx, 31, 0x1BB87Cu);
    ctx->pc = 0x1BB878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB874u;
    // 0x1bb878: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB770u, 0x1BB874u, 0x1BB87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB87Cu;
label_1bb87c:
    // 0x1bb87c: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BB87Cu;
    SET_GPR_U32(ctx, 31, 0x1BB884u);
    ctx->pc = 0x1BB880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB87Cu;
    // 0x1bb880: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BB87Cu, 0x1BB884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB884u;
label_1bb884:
    // 0x1bb884: 0xc06ed72  jal         func_1BB5C8
    ctx->pc = 0x1BB884u;
    SET_GPR_U32(ctx, 31, 0x1BB88Cu);
    ctx->pc = 0x1BB888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB884u;
    // 0x1bb888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5C8u, 0x1BB884u, 0x1BB88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB88Cu;
label_1bb88c:
    // 0x1bb88c: 0xc06ee02  jal         func_1BB808
    ctx->pc = 0x1BB88Cu;
    SET_GPR_U32(ctx, 31, 0x1BB894u);
    ctx->pc = 0x1BB890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB88Cu;
    // 0x1bb890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB808u, 0x1BB88Cu, 0x1BB894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB894u;
label_1bb894:
    // 0x1bb894: 0xc06ee0e  jal         func_1BB838
    ctx->pc = 0x1BB894u;
    SET_GPR_U32(ctx, 31, 0x1BB89Cu);
    ctx->pc = 0x1BB898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB894u;
    // 0x1bb898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB838u, 0x1BB894u, 0x1BB89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB89Cu;
label_1bb89c:
    // 0x1bb89c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bb89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb8a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bb8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb8a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bb8a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb8a8: 0x806ed96  j           func_1BB658
    ctx->pc = 0x1BB8A8u;
    ctx->pc = 0x1BB8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB8A8u;
    // 0x1bb8ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB658u, 0x1BB8A8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB8B0u;
}
