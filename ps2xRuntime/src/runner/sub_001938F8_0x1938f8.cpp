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

// Function: sub_001938F8
// Address: 0x1938f8 - 0x193950
void sub_001938F8_0x1938f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001938F8_0x1938f8");
#endif

    switch (ctx->pc) {
        case 0x19390cu: goto label_19390c;
        case 0x193930u: goto label_193930;
        default: break;
    }

    ctx->pc = 0x1938f8u;

    // 0x1938f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1938f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1938fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1938fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x193900: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x193900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x193904: 0xc064ff4  jal         func_193FD0
    ctx->pc = 0x193904u;
    SET_GPR_U32(ctx, 31, 0x19390Cu);
    ctx->pc = 0x193908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193904u;
    // 0x193908: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193FD0u, 0x193904u, 0x19390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19390Cu;
label_19390c:
    // 0x19390c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19390cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x193910: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x193910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x193914: 0x25ef8aa8  addiu       $t7, $t7, -0x7558
    ctx->pc = 0x193914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937256));
    // 0x193918: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x193918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x19391c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19391cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x193920: 0x8deeba98  lw          $t6, -0x4568($t7)
    ctx->pc = 0x193920u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BA98u));
    // 0x193924: 0xfe000038  sd          $zero, 0x38($s0)
    ctx->pc = 0x193924u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 0));
    // 0x193928: 0xc065636  jal         func_1958D8
    ctx->pc = 0x193928u;
    SET_GPR_U32(ctx, 31, 0x193930u);
    ctx->pc = 0x19392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193928u;
    // 0x19392c: 0xae0e0030  sw          $t6, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1958D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1958D8u, 0x193928u, 0x193930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193930u;
label_193930:
    // 0x193930: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x193930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x193934: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x193934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x193938: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x193938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19393c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x19393cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x193940: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193940u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193944: 0x806dace  j           func_1B6B38
    ctx->pc = 0x193944u;
    ctx->pc = 0x193948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193944u;
    // 0x193948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x19394Cu;
    // 0x19394c: 0x0  nop
    ctx->pc = 0x19394cu;
    // NOP
    ctx->pc = 0x193950u;
}
