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

// Function: sub_001BBF88
// Address: 0x1bbf88 - 0x1bbfd0
void sub_001BBF88_0x1bbf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBF88_0x1bbf88");
#endif

    switch (ctx->pc) {
        case 0x1bbf9cu: goto label_1bbf9c;
        case 0x1bbfa4u: goto label_1bbfa4;
        case 0x1bbfacu: goto label_1bbfac;
        case 0x1bbfb4u: goto label_1bbfb4;
        case 0x1bbfbcu: goto label_1bbfbc;
        default: break;
    }

    ctx->pc = 0x1bbf88u;

    // 0x1bbf88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bbf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bbf8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bbf8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bbf90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bbf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bbf94: 0xc06ef02  jal         func_1BBC08
    ctx->pc = 0x1BBF94u;
    SET_GPR_U32(ctx, 31, 0x1BBF9Cu);
    ctx->pc = 0x1BBF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF94u;
    // 0x1bbf98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC08u, 0x1BBF94u, 0x1BBF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF9Cu;
label_1bbf9c:
    // 0x1bbf9c: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BBF9Cu;
    SET_GPR_U32(ctx, 31, 0x1BBFA4u);
    ctx->pc = 0x1BBFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF9Cu;
    // 0x1bbfa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BBF9Cu, 0x1BBFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBFA4u;
label_1bbfa4:
    // 0x1bbfa4: 0xc06ed5a  jal         func_1BB568
    ctx->pc = 0x1BBFA4u;
    SET_GPR_U32(ctx, 31, 0x1BBFACu);
    ctx->pc = 0x1BBFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBFA4u;
    // 0x1bbfa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB568u, 0x1BBFA4u, 0x1BBFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBFACu;
label_1bbfac:
    // 0x1bbfac: 0xc06ef34  jal         func_1BBCD0
    ctx->pc = 0x1BBFACu;
    SET_GPR_U32(ctx, 31, 0x1BBFB4u);
    ctx->pc = 0x1BBFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBFACu;
    // 0x1bbfb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCD0u, 0x1BBFACu, 0x1BBFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBFB4u;
label_1bbfb4:
    // 0x1bbfb4: 0xc06ef40  jal         func_1BBD00
    ctx->pc = 0x1BBFB4u;
    SET_GPR_U32(ctx, 31, 0x1BBFBCu);
    ctx->pc = 0x1BBFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBFB4u;
    // 0x1bbfb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD00u, 0x1BBFB4u, 0x1BBFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBFBCu;
label_1bbfbc:
    // 0x1bbfbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bbfbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbfc0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bbfc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bbfc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bbfc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbfc8: 0x806ef88  j           func_1BBE20
    ctx->pc = 0x1BBFC8u;
    ctx->pc = 0x1BBFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBFC8u;
    // 0x1bbfcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE20u, 0x1BBFC8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BBFD0u;
}
