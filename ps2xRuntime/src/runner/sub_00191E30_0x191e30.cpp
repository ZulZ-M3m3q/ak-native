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

// Function: sub_00191E30
// Address: 0x191e30 - 0x191ea0
void sub_00191E30_0x191e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191E30_0x191e30");
#endif

    switch (ctx->pc) {
        case 0x191e48u: goto label_191e48;
        case 0x191e64u: goto label_191e64;
        default: break;
    }

    ctx->pc = 0x191e30u;

    // 0x191e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x191e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x191e34: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x191e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x191e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x191e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x191e3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x191e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191e40: 0x806c20a  j           func_1B0828
    ctx->pc = 0x191E40u;
    ctx->pc = 0x191E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191E40u;
    // 0x191e44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0828u, 0x191E40u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x191E48u;
label_191e48:
    // 0x191e48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x191e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x191e4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x191e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x191e50: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x191e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x191e54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x191e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x191e58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x191e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191e5c: 0xc064584  jal         func_191610
    ctx->pc = 0x191E5Cu;
    SET_GPR_U32(ctx, 31, 0x191E64u);
    ctx->pc = 0x191E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191E5Cu;
    // 0x191e60: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x191E5Cu, 0x191E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191E64u;
label_191e64:
    // 0x191e64: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x191e64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x191e68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x191e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191e6c: 0x25ef8ff0  addiu       $t7, $t7, -0x7010
    ctx->pc = 0x191e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938608));
    // 0x191e70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191e74: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x191e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x191e78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x191e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191e7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x191e7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x191e80: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x191e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x191e84: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x191e84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x191e88: 0x25ef87f0  addiu       $t7, $t7, -0x7810
    ctx->pc = 0x191e88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936560));
    // 0x191e8c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x191e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x191e90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x191e90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191e94: 0x8064704  j           func_191C10
    ctx->pc = 0x191E94u;
    ctx->pc = 0x191E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191E94u;
    // 0x191e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x191E9Cu;
    // 0x191e9c: 0x0  nop
    ctx->pc = 0x191e9cu;
    // NOP
    ctx->pc = 0x191ea0u;
}
