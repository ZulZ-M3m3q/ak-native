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

// Function: sub_001B7F70
// Address: 0x1b7f70 - 0x1b7fd0
void sub_001B7F70_0x1b7f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7F70_0x1b7f70");
#endif

    switch (ctx->pc) {
        case 0x1b7f90u: goto label_1b7f90;
        case 0x1b7fb4u: goto label_1b7fb4;
        default: break;
    }

    ctx->pc = 0x1b7f70u;

    // 0x1b7f70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b7f74: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b7f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b7f78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b7f7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b7f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b7f80: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1b7f80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b7f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f88: 0xc064e9a  jal         func_193A68
    ctx->pc = 0x1B7F88u;
    SET_GPR_U32(ctx, 31, 0x1B7F90u);
    ctx->pc = 0x1B7F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7F88u;
    // 0x1b7f8c: 0x140482d  daddu       $t1, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193A68u, 0x1B7F88u, 0x1B7F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7F90u;
label_1b7f90:
    // 0x1b7f90: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b7f90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b7f94: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x1b7f94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x1b7f98: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1b7f98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7f9c: 0x25ef9308  addiu       $t7, $t7, -0x6CF8
    ctx->pc = 0x1b7f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939400));
    // 0x1b7fa0: 0xae0e0060  sw          $t6, 0x60($s0)
    ctx->pc = 0x1b7fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 14));
    // 0x1b7fa4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b7fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7fa8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b7fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b7fac: 0xc06e132  jal         func_1B84C8
    ctx->pc = 0x1B7FACu;
    SET_GPR_U32(ctx, 31, 0x1B7FB4u);
    ctx->pc = 0x1B7FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7FACu;
    // 0x1b7fb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B84C8u, 0x1B7FACu, 0x1B7FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7FB4u;
label_1b7fb4:
    // 0x1b7fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b7fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7fb8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b7fb8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b7fbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7fbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7fc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b7fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7fc4: 0x806e10c  j           func_1B8430
    ctx->pc = 0x1B7FC4u;
    ctx->pc = 0x1B7FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7FC4u;
    // 0x1b7fc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8430u, 0x1B7FC4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B7FCCu;
    // 0x1b7fcc: 0x0  nop
    ctx->pc = 0x1b7fccu;
    // NOP
    ctx->pc = 0x1b7fd0u;
}
