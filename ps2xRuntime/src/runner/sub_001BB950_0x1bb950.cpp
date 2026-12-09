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

// Function: sub_001BB950
// Address: 0x1bb950 - 0x1bb9a8
void sub_001BB950_0x1bb950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB950_0x1bb950");
#endif

    switch (ctx->pc) {
        case 0x1bb964u: goto label_1bb964;
        case 0x1bb96cu: goto label_1bb96c;
        case 0x1bb974u: goto label_1bb974;
        case 0x1bb97cu: goto label_1bb97c;
        case 0x1bb984u: goto label_1bb984;
        case 0x1bb98cu: goto label_1bb98c;
        case 0x1bb994u: goto label_1bb994;
        default: break;
    }

    ctx->pc = 0x1bb950u;

    // 0x1bb950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb954: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bb954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bb958: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bb958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bb95c: 0xc06eddc  jal         func_1BB770
    ctx->pc = 0x1BB95Cu;
    SET_GPR_U32(ctx, 31, 0x1BB964u);
    ctx->pc = 0x1BB960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB95Cu;
    // 0x1bb960: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB770u, 0x1BB95Cu, 0x1BB964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB964u;
label_1bb964:
    // 0x1bb964: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BB964u;
    SET_GPR_U32(ctx, 31, 0x1BB96Cu);
    ctx->pc = 0x1BB968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB964u;
    // 0x1bb968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BB964u, 0x1BB96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB96Cu;
label_1bb96c:
    // 0x1bb96c: 0xc06ed5a  jal         func_1BB568
    ctx->pc = 0x1BB96Cu;
    SET_GPR_U32(ctx, 31, 0x1BB974u);
    ctx->pc = 0x1BB970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB96Cu;
    // 0x1bb970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB568u, 0x1BB96Cu, 0x1BB974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB974u;
label_1bb974:
    // 0x1bb974: 0xc06ed66  jal         func_1BB598
    ctx->pc = 0x1BB974u;
    SET_GPR_U32(ctx, 31, 0x1BB97Cu);
    ctx->pc = 0x1BB978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB974u;
    // 0x1bb978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB598u, 0x1BB974u, 0x1BB97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB97Cu;
label_1bb97c:
    // 0x1bb97c: 0xc06ed72  jal         func_1BB5C8
    ctx->pc = 0x1BB97Cu;
    SET_GPR_U32(ctx, 31, 0x1BB984u);
    ctx->pc = 0x1BB980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB97Cu;
    // 0x1bb980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5C8u, 0x1BB97Cu, 0x1BB984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB984u;
label_1bb984:
    // 0x1bb984: 0xc06ee02  jal         func_1BB808
    ctx->pc = 0x1BB984u;
    SET_GPR_U32(ctx, 31, 0x1BB98Cu);
    ctx->pc = 0x1BB988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB984u;
    // 0x1bb988: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB808u, 0x1BB984u, 0x1BB98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB98Cu;
label_1bb98c:
    // 0x1bb98c: 0xc06ee0e  jal         func_1BB838
    ctx->pc = 0x1BB98Cu;
    SET_GPR_U32(ctx, 31, 0x1BB994u);
    ctx->pc = 0x1BB990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB98Cu;
    // 0x1bb990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB838u, 0x1BB98Cu, 0x1BB994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB994u;
label_1bb994:
    // 0x1bb994: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bb994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb998: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bb998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb99c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bb99cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb9a0: 0x806ed96  j           func_1BB658
    ctx->pc = 0x1BB9A0u;
    ctx->pc = 0x1BB9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB9A0u;
    // 0x1bb9a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB658u, 0x1BB9A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB9A8u;
}
