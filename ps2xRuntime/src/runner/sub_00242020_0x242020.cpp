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

// Function: sub_00242020
// Address: 0x242020 - 0x242078
void sub_00242020_0x242020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242020_0x242020");
#endif

    switch (ctx->pc) {
        case 0x242020u: goto label_242020;
        case 0x242024u: goto label_242024;
        case 0x242028u: goto label_242028;
        case 0x24202cu: goto label_24202c;
        case 0x242030u: goto label_242030;
        case 0x242034u: goto label_242034;
        case 0x242038u: goto label_242038;
        case 0x24203cu: goto label_24203c;
        case 0x242040u: goto label_242040;
        case 0x242044u: goto label_242044;
        case 0x242048u: goto label_242048;
        case 0x24204cu: goto label_24204c;
        case 0x242050u: goto label_242050;
        case 0x242054u: goto label_242054;
        case 0x242058u: goto label_242058;
        case 0x24205cu: goto label_24205c;
        case 0x242060u: goto label_242060;
        case 0x242064u: goto label_242064;
        case 0x242068u: goto label_242068;
        case 0x24206cu: goto label_24206c;
        case 0x242070u: goto label_242070;
        case 0x242074u: goto label_242074;
        default: break;
    }

    ctx->pc = 0x242020u;

label_242020:
    // 0x242020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x242020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_242024:
    // 0x242024: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x242024u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_242028:
    // 0x242028: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x242028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_24202c:
    // 0x24202c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24202cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_242030:
    // 0x242030: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x242030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_242034:
    // 0x242034: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x242034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_242038:
    // 0x242038: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x242038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_24203c:
    // 0x24203c: 0x40f809  jalr        $v0
label_242040:
    if (ctx->pc == 0x242040u) {
        ctx->pc = 0x242040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24203Cu;
        // 0x242040: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242044u;
        goto label_242044;
    }
    ctx->pc = 0x24203Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x242044u);
        ctx->pc = 0x242040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24203Cu;
        // 0x242040: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24203Cu, 0x242044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242044u;
label_242044:
    // 0x242044: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x242044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_242048:
    // 0x242048: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x242048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24204c:
    // 0x24204c: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x24204cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_242050:
    // 0x242050: 0x40f809  jalr        $v0
label_242054:
    if (ctx->pc == 0x242054u) {
        ctx->pc = 0x242054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242050u;
        // 0x242054: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242058u;
        goto label_242058;
    }
    ctx->pc = 0x242050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x242058u);
        ctx->pc = 0x242054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242050u;
        // 0x242054: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242050u, 0x242058u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242058u;
label_242058:
    // 0x242058: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x242058u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_24205c:
    // 0x24205c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24205cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_242060:
    // 0x242060: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x242060u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_242064:
    // 0x242064: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x242064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_242068:
    // 0x242068: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x242068u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24206c:
    // 0x24206c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24206cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_242070:
    // 0x242070: 0x3e00008  jr          $ra
label_242074:
    if (ctx->pc == 0x242074u) {
        ctx->pc = 0x242074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242070u;
        // 0x242074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242078u;
        goto label_fallthrough_0x242070;
    }
    ctx->pc = 0x242070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242070u;
        // 0x242074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x242070:
    ctx->pc = 0x242078u;
}
