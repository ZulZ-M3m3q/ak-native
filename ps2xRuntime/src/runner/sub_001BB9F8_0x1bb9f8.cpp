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

// Function: sub_001BB9F8
// Address: 0x1bb9f8 - 0x1bba50
void sub_001BB9F8_0x1bb9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB9F8_0x1bb9f8");
#endif

    switch (ctx->pc) {
        case 0x1bba0cu: goto label_1bba0c;
        case 0x1bba14u: goto label_1bba14;
        case 0x1bba1cu: goto label_1bba1c;
        case 0x1bba24u: goto label_1bba24;
        case 0x1bba2cu: goto label_1bba2c;
        case 0x1bba34u: goto label_1bba34;
        case 0x1bba3cu: goto label_1bba3c;
        default: break;
    }

    ctx->pc = 0x1bb9f8u;

    // 0x1bb9f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb9fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bb9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bba00: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bba00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bba04: 0xc06eddc  jal         func_1BB770
    ctx->pc = 0x1BBA04u;
    SET_GPR_U32(ctx, 31, 0x1BBA0Cu);
    ctx->pc = 0x1BBA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA04u;
    // 0x1bba08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB770u, 0x1BBA04u, 0x1BBA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA0Cu;
label_1bba0c:
    // 0x1bba0c: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BBA0Cu;
    SET_GPR_U32(ctx, 31, 0x1BBA14u);
    ctx->pc = 0x1BBA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA0Cu;
    // 0x1bba10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BBA0Cu, 0x1BBA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA14u;
label_1bba14:
    // 0x1bba14: 0xc06ed5a  jal         func_1BB568
    ctx->pc = 0x1BBA14u;
    SET_GPR_U32(ctx, 31, 0x1BBA1Cu);
    ctx->pc = 0x1BBA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA14u;
    // 0x1bba18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB568u, 0x1BBA14u, 0x1BBA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA1Cu;
label_1bba1c:
    // 0x1bba1c: 0xc06ed72  jal         func_1BB5C8
    ctx->pc = 0x1BBA1Cu;
    SET_GPR_U32(ctx, 31, 0x1BBA24u);
    ctx->pc = 0x1BBA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA1Cu;
    // 0x1bba20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5C8u, 0x1BBA1Cu, 0x1BBA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA24u;
label_1bba24:
    // 0x1bba24: 0xc06ed72  jal         func_1BB5C8
    ctx->pc = 0x1BBA24u;
    SET_GPR_U32(ctx, 31, 0x1BBA2Cu);
    ctx->pc = 0x1BBA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA24u;
    // 0x1bba28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5C8u, 0x1BBA24u, 0x1BBA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA2Cu;
label_1bba2c:
    // 0x1bba2c: 0xc06ee02  jal         func_1BB808
    ctx->pc = 0x1BBA2Cu;
    SET_GPR_U32(ctx, 31, 0x1BBA34u);
    ctx->pc = 0x1BBA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA2Cu;
    // 0x1bba30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB808u, 0x1BBA2Cu, 0x1BBA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA34u;
label_1bba34:
    // 0x1bba34: 0xc06ee0e  jal         func_1BB838
    ctx->pc = 0x1BBA34u;
    SET_GPR_U32(ctx, 31, 0x1BBA3Cu);
    ctx->pc = 0x1BBA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA34u;
    // 0x1bba38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB838u, 0x1BBA34u, 0x1BBA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA3Cu;
label_1bba3c:
    // 0x1bba3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bba3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba40: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bba40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bba44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bba44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bba48: 0x806ed96  j           func_1BB658
    ctx->pc = 0x1BBA48u;
    ctx->pc = 0x1BBA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA48u;
    // 0x1bba4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB658u, 0x1BBA48u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BBA50u;
}
