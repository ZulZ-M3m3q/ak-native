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

// Function: sub_001D8CF8
// Address: 0x1d8cf8 - 0x1d8da8
void sub_001D8CF8_0x1d8cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8CF8_0x1d8cf8");
#endif

    switch (ctx->pc) {
        case 0x1d8d34u: goto label_1d8d34;
        case 0x1d8d3cu: goto label_1d8d3c;
        case 0x1d8d70u: goto label_1d8d70;
        case 0x1d8d98u: goto label_1d8d98;
        case 0x1d8da0u: goto label_1d8da0;
        default: break;
    }

    ctx->pc = 0x1d8cf8u;

    // 0x1d8cf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d8cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d8cfc: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8d00: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1d8d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1d8d04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d8d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d8d08: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d8d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d8d0c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1d8d0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8d10: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1d8d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1d8d14: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d8d14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d8d18: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1d8d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1d8d1c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1d8d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8d20: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1d8d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1d8d24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d8d24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8d28: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1d8d28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8d2c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D8D2Cu;
    SET_GPR_U32(ctx, 31, 0x1D8D34u);
    ctx->pc = 0x1D8D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8D2Cu;
    // 0x1d8d30: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D8D2Cu, 0x1D8D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8D34u;
label_1d8d34:
    // 0x1d8d34: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D8D34u;
    SET_GPR_U32(ctx, 31, 0x1D8D3Cu);
    ctx->pc = 0x1D8D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8D34u;
    // 0x1d8d38: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D8D34u, 0x1D8D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8D3Cu;
label_1d8d3c:
    // 0x1d8d3c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D8D3Cu;
    {
        const bool branch_taken_0x1d8d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8D3Cu;
        // 0x1d8d40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8d3c) {
            ctx->pc = 0x1D8D98u;
            goto label_1d8d98;
        }
    }
    ctx->pc = 0x1D8D44u;
    // 0x1d8d44: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8d44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8d48: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x1d8d48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x1d8d4c: 0xadf20d40  sw          $s2, 0xD40($t7)
    ctx->pc = 0x1d8d4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x430D40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430D40u, _value); } while (0);
    // 0x1d8d50: 0x25ee0d40  addiu       $t6, $t7, 0xD40
    ctx->pc = 0x1d8d50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 3392));
    // 0x1d8d54: 0xadd10008  sw          $s1, 0x8($t6)
    ctx->pc = 0x1d8d54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x430D48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430D48u, _value); } while (0);
    // 0x1d8d58: 0x2842025  or          $a0, $s4, $a0
    ctx->pc = 0x1d8d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) | GPR_U64(ctx, 4));
    // 0x1d8d5c: 0xadd30004  sw          $s3, 0x4($t6)
    ctx->pc = 0x1d8d5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x430D44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430D44u, _value); } while (0);
    // 0x1d8d60: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d8d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d8d64: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d8d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d8d68: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D8D68u;
    SET_GPR_U32(ctx, 31, 0x1D8D70u);
    ctx->pc = 0x1D8D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8D68u;
    // 0x1d8d6c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D8D68u, 0x1D8D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8D70u;
label_1d8d70:
    // 0x1d8d70: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8d70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8d74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d8d74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d8d78: 0x8de40d00  lw          $a0, 0xD00($t7)
    ctx->pc = 0x1d8d78u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x430D00u));
    // 0x1d8d7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d8d7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d8d80: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d8d80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8d84: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1d8d84u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d8d88: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1d8d88u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d8d8c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1d8d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d8d90: 0x8082910  j           func_20A440
    ctx->pc = 0x1D8D90u;
    ctx->pc = 0x1D8D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8D90u;
    // 0x1d8d94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    sub_0020A440_0x20a440(rdram, ctx, runtime); return;
    ctx->pc = 0x1D8D98u;
label_1d8d98:
    // 0x1d8d98: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D8D98u;
    SET_GPR_U32(ctx, 31, 0x1D8DA0u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D8D98u, 0x1D8DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8DA0u;
label_1d8da0:
    // 0x1d8da0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1D8DA0u;
    {
        const bool branch_taken_0x1d8da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8da0) {
            ctx->pc = 0x1D8D34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8d34;
        }
    }
    ctx->pc = 0x1D8DA8u;
}
