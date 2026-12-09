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

// Function: sub_00104A00
// Address: 0x104a00 - 0x104a60
void sub_00104A00_0x104a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104A00_0x104a00");
#endif

    switch (ctx->pc) {
        case 0x104a1cu: goto label_104a1c;
        case 0x104a2cu: goto label_104a2c;
        case 0x104a34u: goto label_104a34;
        case 0x104a48u: goto label_104a48;
        default: break;
    }

    ctx->pc = 0x104a00u;

    // 0x104a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x104a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x104a04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104a08: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x104a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x104a0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x104a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x104a10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x104a10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104a14: 0xc04125c  jal         func_104970
    ctx->pc = 0x104A14u;
    SET_GPR_U32(ctx, 31, 0x104A1Cu);
    ctx->pc = 0x104A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104A14u;
    // 0x104a18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x104A14u, 0x104A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104A1Cu;
label_104a1c:
    // 0x104a1c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x104A1Cu;
    {
        const bool branch_taken_0x104a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x104a1c) {
            ctx->pc = 0x104A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104A1Cu;
            // 0x104a20: 0x8e050050  lw          $a1, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104A48u;
            goto label_104a48;
        }
    }
    ctx->pc = 0x104A24u;
    // 0x104a24: 0xc040b50  jal         func_102D40
    ctx->pc = 0x104A24u;
    SET_GPR_U32(ctx, 31, 0x104A2Cu);
    ctx->pc = 0x104A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104A24u;
    // 0x104a28: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D40u, 0x104A24u, 0x104A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104A2Cu;
label_104a2c:
    // 0x104a2c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x104a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x104a30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x104a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_104a34:
    // 0x104a34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104a34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104a38: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x104a38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x104a3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x104a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x104a40: 0x8040b56  j           func_102D58
    ctx->pc = 0x104A40u;
    ctx->pc = 0x104A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104A40u;
    // 0x104a44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D58u, 0x104A40u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x104A48u;
label_104a48:
    // 0x104a48: 0x8e0f0020  lw          $t7, 0x20($s0)
    ctx->pc = 0x104a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x104a4c: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x104a4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x104a50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x104a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x104a54: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x104a54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x104a58: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x104A58u;
    {
        const bool branch_taken_0x104a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104A58u;
        // 0x104a5c: 0xae0f0020  sw          $t7, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104a58) {
            ctx->pc = 0x104A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104a34;
        }
    }
    ctx->pc = 0x104A60u;
}
