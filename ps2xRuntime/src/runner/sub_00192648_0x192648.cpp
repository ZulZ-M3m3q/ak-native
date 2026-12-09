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

// Function: sub_00192648
// Address: 0x192648 - 0x1926a0
void sub_00192648_0x192648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192648_0x192648");
#endif

    switch (ctx->pc) {
        case 0x192664u: goto label_192664;
        default: break;
    }

    ctx->pc = 0x192648u;

    // 0x192648: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19264c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19264cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192650: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x192650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x192654: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192658: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x192658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19265c: 0xc064584  jal         func_191610
    ctx->pc = 0x19265Cu;
    SET_GPR_U32(ctx, 31, 0x192664u);
    ctx->pc = 0x192660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19265Cu;
    // 0x192660: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x19265Cu, 0x192664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192664u;
label_192664:
    // 0x192664: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192664u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192668: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x192668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19266c: 0x25ef9008  addiu       $t7, $t7, -0x6FF8
    ctx->pc = 0x19266cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938632));
    // 0x192670: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x192670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192674: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x192674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x192678: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x192678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19267c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19267cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192680: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x192680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x192684: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192684u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192688: 0x25ef8990  addiu       $t7, $t7, -0x7670
    ctx->pc = 0x192688u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936976));
    // 0x19268c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x19268cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x192690: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192690u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192694: 0x8064704  j           func_191C10
    ctx->pc = 0x192694u;
    ctx->pc = 0x192698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192694u;
    // 0x192698: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x19269Cu;
    // 0x19269c: 0x0  nop
    ctx->pc = 0x19269cu;
    // NOP
    ctx->pc = 0x1926a0u;
}
