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

// Function: sub_001BBAA8
// Address: 0x1bbaa8 - 0x1bbb08
void sub_001BBAA8_0x1bbaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBAA8_0x1bbaa8");
#endif

    switch (ctx->pc) {
        case 0x1bbabcu: goto label_1bbabc;
        case 0x1bbac4u: goto label_1bbac4;
        case 0x1bbaccu: goto label_1bbacc;
        case 0x1bbad4u: goto label_1bbad4;
        case 0x1bbadcu: goto label_1bbadc;
        case 0x1bbae4u: goto label_1bbae4;
        case 0x1bbaecu: goto label_1bbaec;
        case 0x1bbaf4u: goto label_1bbaf4;
        default: break;
    }

    ctx->pc = 0x1bbaa8u;

    // 0x1bbaa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bbaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bbaac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bbaacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bbab0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bbab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bbab4: 0xc06eddc  jal         func_1BB770
    ctx->pc = 0x1BBAB4u;
    SET_GPR_U32(ctx, 31, 0x1BBABCu);
    ctx->pc = 0x1BBAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAB4u;
    // 0x1bbab8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB770u, 0x1BBAB4u, 0x1BBABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBABCu;
label_1bbabc:
    // 0x1bbabc: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BBABCu;
    SET_GPR_U32(ctx, 31, 0x1BBAC4u);
    ctx->pc = 0x1BBAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBABCu;
    // 0x1bbac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BBABCu, 0x1BBAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAC4u;
label_1bbac4:
    // 0x1bbac4: 0xc06ed5a  jal         func_1BB568
    ctx->pc = 0x1BBAC4u;
    SET_GPR_U32(ctx, 31, 0x1BBACCu);
    ctx->pc = 0x1BBAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAC4u;
    // 0x1bbac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB568u, 0x1BBAC4u, 0x1BBACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBACCu;
label_1bbacc:
    // 0x1bbacc: 0xc06ed66  jal         func_1BB598
    ctx->pc = 0x1BBACCu;
    SET_GPR_U32(ctx, 31, 0x1BBAD4u);
    ctx->pc = 0x1BBAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBACCu;
    // 0x1bbad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB598u, 0x1BBACCu, 0x1BBAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAD4u;
label_1bbad4:
    // 0x1bbad4: 0xc06ed72  jal         func_1BB5C8
    ctx->pc = 0x1BBAD4u;
    SET_GPR_U32(ctx, 31, 0x1BBADCu);
    ctx->pc = 0x1BBAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAD4u;
    // 0x1bbad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5C8u, 0x1BBAD4u, 0x1BBADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBADCu;
label_1bbadc:
    // 0x1bbadc: 0xc06ed72  jal         func_1BB5C8
    ctx->pc = 0x1BBADCu;
    SET_GPR_U32(ctx, 31, 0x1BBAE4u);
    ctx->pc = 0x1BBAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBADCu;
    // 0x1bbae0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5C8u, 0x1BBADCu, 0x1BBAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAE4u;
label_1bbae4:
    // 0x1bbae4: 0xc06ee02  jal         func_1BB808
    ctx->pc = 0x1BBAE4u;
    SET_GPR_U32(ctx, 31, 0x1BBAECu);
    ctx->pc = 0x1BBAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAE4u;
    // 0x1bbae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB808u, 0x1BBAE4u, 0x1BBAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAECu;
label_1bbaec:
    // 0x1bbaec: 0xc06ee0e  jal         func_1BB838
    ctx->pc = 0x1BBAECu;
    SET_GPR_U32(ctx, 31, 0x1BBAF4u);
    ctx->pc = 0x1BBAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAECu;
    // 0x1bbaf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB838u, 0x1BBAECu, 0x1BBAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAF4u;
label_1bbaf4:
    // 0x1bbaf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bbaf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbaf8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bbaf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bbafc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bbafcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbb00: 0x806ed96  j           func_1BB658
    ctx->pc = 0x1BBB00u;
    ctx->pc = 0x1BBB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBB00u;
    // 0x1bbb04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB658u, 0x1BBB00u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BBB08u;
}
