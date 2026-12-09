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

// Function: sub_00141D10
// Address: 0x141d10 - 0x141e10
void sub_00141D10_0x141d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141D10_0x141d10");
#endif

    switch (ctx->pc) {
        case 0x141d4cu: goto label_141d4c;
        case 0x141dc0u: goto label_141dc0;
        case 0x141dd8u: goto label_141dd8;
        default: break;
    }

    ctx->pc = 0x141d10u;

    // 0x141d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x141d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x141d14: 0x8f8c8c88  lw          $t4, -0x7378($gp)
    ctx->pc = 0x141d14u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141d18: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x141d18u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141d1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x141d20: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x141d20u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141d24: 0xe0682d  daddu       $t5, $a3, $zero
    ctx->pc = 0x141d24u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141d28: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x141d28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141d2c: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x141d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141d30: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x141d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141d34: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x141d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141d38: 0x11800004  beqz        $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x141D38u;
    {
        const bool branch_taken_0x141d38 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x141D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141D38u;
        // 0x141d3c: 0x1a0402d  daddu       $t0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141d38) {
            ctx->pc = 0x141D4Cu;
            goto label_141d4c;
        }
    }
    ctx->pc = 0x141D40u;
    // 0x141d40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x141d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141d44: 0x8050b2a  j           func_142CA8
    ctx->pc = 0x141D44u;
    ctx->pc = 0x141D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141D44u;
    // 0x141d48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142CA8u, 0x141D44u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x141D4Cu;
label_141d4c:
    // 0x141d4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x141d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141d50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x141d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x141d54: 0x3e00008  jr          $ra
    ctx->pc = 0x141D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141D54u;
        // 0x141d58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141D5Cu;
    // 0x141d5c: 0x0  nop
    ctx->pc = 0x141d5cu;
    // NOP
    // 0x141d60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x141d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x141d64: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x141d64u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141d68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x141d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x141d6c: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x141d6cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141d70: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x141d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x141d74: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x141d74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141d78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x141d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x141d7c: 0x8f908c88  lw          $s0, -0x7378($gp)
    ctx->pc = 0x141d7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141d80: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x141D80u;
    {
        const bool branch_taken_0x141d80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x141D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141D80u;
        // 0x141d84: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141d80) {
            ctx->pc = 0x141DF8u;
            goto label_141df8;
        }
    }
    ctx->pc = 0x141D88u;
    // 0x141d88: 0x8e0f005c  lw          $t7, 0x5C($s0)
    ctx->pc = 0x141d88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x141d8c: 0x24110234  addiu       $s1, $zero, 0x234
    ctx->pc = 0x141d8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x141d90: 0x8e0e0058  lw          $t6, 0x58($s0)
    ctx->pc = 0x141d90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x141d94: 0x1f17818  mult        $t7, $t7, $s1
    ctx->pc = 0x141d94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x141d98: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x141d98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x141d9c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x141d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x141da0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x141da0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x141da4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x141da4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x141da8: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x141DA8u;
    {
        const bool branch_taken_0x141da8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x141DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141DA8u;
        // 0x141dac: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141da8) {
            ctx->pc = 0x141DF8u;
            goto label_141df8;
        }
    }
    ctx->pc = 0x141DB0u;
    // 0x141db0: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x141db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141db4: 0x26080060  addiu       $t0, $s0, 0x60
    ctx->pc = 0x141db4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x141db8: 0xc050884  jal         func_142210
    ctx->pc = 0x141DB8u;
    SET_GPR_U32(ctx, 31, 0x141DC0u);
    ctx->pc = 0x141DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141DB8u;
    // 0x141dbc: 0x180382d  daddu       $a3, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142210u, 0x141DB8u, 0x141DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141DC0u;
label_141dc0:
    // 0x141dc0: 0x8e0f005c  lw          $t7, 0x5C($s0)
    ctx->pc = 0x141dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x141dc4: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x141dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x141dc8: 0x1f17818  mult        $t7, $t7, $s1
    ctx->pc = 0x141dc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x141dcc: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x141dccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x141dd0: 0xc0508d2  jal         func_142348
    ctx->pc = 0x141DD0u;
    SET_GPR_U32(ctx, 31, 0x141DD8u);
    ctx->pc = 0x141DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141DD0u;
    // 0x141dd4: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142348u, 0x141DD0u, 0x141DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141DD8u;
label_141dd8:
    // 0x141dd8: 0x8e0f005c  lw          $t7, 0x5C($s0)
    ctx->pc = 0x141dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x141ddc: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x141ddcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x141de0: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x141DE0u;
    {
        const bool branch_taken_0x141de0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x141de0) {
            ctx->pc = 0x141DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141DE0u;
            // 0x141de4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x141DE8u;
            goto label_141de8;
        }
    }
    ctx->pc = 0x141DE8u;
label_141de8:
    // 0x141de8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x141de8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x141dec: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x141decu;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x141df0: 0x6810  mfhi        $t5
    ctx->pc = 0x141df0u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x141df4: 0xae0d005c  sw          $t5, 0x5C($s0)
    ctx->pc = 0x141df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 13));
label_141df8:
    // 0x141df8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x141df8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141dfc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x141dfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x141e00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x141e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141e04: 0x3e00008  jr          $ra
    ctx->pc = 0x141E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141E04u;
        // 0x141e08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141E0Cu;
    // 0x141e0c: 0x0  nop
    ctx->pc = 0x141e0cu;
    // NOP
    ctx->pc = 0x141e10u;
}
