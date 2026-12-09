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

// Function: sub_001EEAC0
// Address: 0x1eeac0 - 0x1eeb30
void sub_001EEAC0_0x1eeac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEAC0_0x1eeac0");
#endif

    switch (ctx->pc) {
        case 0x1eeac0u: goto label_1eeac0;
        case 0x1eeac4u: goto label_1eeac4;
        case 0x1eeac8u: goto label_1eeac8;
        case 0x1eeaccu: goto label_1eeacc;
        case 0x1eead0u: goto label_1eead0;
        case 0x1eead4u: goto label_1eead4;
        case 0x1eead8u: goto label_1eead8;
        case 0x1eeadcu: goto label_1eeadc;
        case 0x1eeae0u: goto label_1eeae0;
        case 0x1eeae4u: goto label_1eeae4;
        case 0x1eeae8u: goto label_1eeae8;
        case 0x1eeaecu: goto label_1eeaec;
        case 0x1eeaf0u: goto label_1eeaf0;
        case 0x1eeaf4u: goto label_1eeaf4;
        case 0x1eeaf8u: goto label_1eeaf8;
        case 0x1eeafcu: goto label_1eeafc;
        case 0x1eeb00u: goto label_1eeb00;
        case 0x1eeb04u: goto label_1eeb04;
        case 0x1eeb08u: goto label_1eeb08;
        case 0x1eeb0cu: goto label_1eeb0c;
        case 0x1eeb10u: goto label_1eeb10;
        case 0x1eeb14u: goto label_1eeb14;
        case 0x1eeb18u: goto label_1eeb18;
        case 0x1eeb1cu: goto label_1eeb1c;
        case 0x1eeb20u: goto label_1eeb20;
        case 0x1eeb24u: goto label_1eeb24;
        case 0x1eeb28u: goto label_1eeb28;
        case 0x1eeb2cu: goto label_1eeb2c;
        default: break;
    }

    ctx->pc = 0x1eeac0u;

label_1eeac0:
    // 0x1eeac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eeac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1eeac4:
    // 0x1eeac4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1eeac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1eeac8:
    // 0x1eeac8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eeac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1eeacc:
    // 0x1eeacc: 0xa6782b  sltu        $t7, $a1, $a2
    ctx->pc = 0x1eeaccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_1eead0:
    // 0x1eead0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1eead0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1eead4:
    // 0x1eead4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1eead4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1eead8:
    // 0x1eead8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1eead8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1eeadc:
    // 0x1eeadc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1eeadcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1eeae0:
    // 0x1eeae0: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_1eeae4:
    if (ctx->pc == 0x1EEAE4u) {
        ctx->pc = 0x1EEAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEAE0u;
        // 0x1eeae4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EEAE8u;
        goto label_1eeae8;
    }
    ctx->pc = 0x1EEAE0u;
    {
        const bool branch_taken_0x1eeae0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEAE0u;
        // 0x1eeae4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeae0) {
            ctx->pc = 0x1EEB18u;
            goto label_1eeb18;
        }
    }
    ctx->pc = 0x1EEAE8u;
label_1eeae8:
    // 0x1eeae8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1eeae8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1eeaec:
    // 0x1eeaec: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1eeaecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1eeaf0:
    // 0x1eeaf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eeaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1eeaf4:
    // 0x1eeaf4: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x1eeaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1eeaf8:
    // 0x1eeaf8: 0x40f809  jalr        $v0
label_1eeafc:
    if (ctx->pc == 0x1EEAFCu) {
        ctx->pc = 0x1EEAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEAF8u;
        // 0x1eeafc: 0x82050000  lb          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EEB00u;
        goto label_1eeb00;
    }
    ctx->pc = 0x1EEAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EEB00u);
        ctx->pc = 0x1EEAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEAF8u;
        // 0x1eeafc: 0x82050000  lb          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEAF8u, 0x1EEB00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EEB00u;
label_1eeb00:
    // 0x1eeb00: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1eeb00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1eeb04:
    // 0x1eeb04: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1eeb04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1eeb08:
    // 0x1eeb08: 0x212782b  sltu        $t7, $s0, $s2
    ctx->pc = 0x1eeb08u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1eeb0c:
    // 0x1eeb0c: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
label_1eeb10:
    if (ctx->pc == 0x1EEB10u) {
        ctx->pc = 0x1EEB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEB0Cu;
        // 0x1eeb10: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EEB14u;
        goto label_1eeb14;
    }
    ctx->pc = 0x1EEB0Cu;
    {
        const bool branch_taken_0x1eeb0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eeb0c) {
            ctx->pc = 0x1EEB10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEB0Cu;
            // 0x1eeb10: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EEAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eeaf0;
        }
    }
    ctx->pc = 0x1EEB14u;
label_1eeb14:
    // 0x1eeb14: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1eeb14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1eeb18:
    // 0x1eeb18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eeb18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1eeb1c:
    // 0x1eeb1c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1eeb1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1eeb20:
    // 0x1eeb20: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1eeb20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1eeb24:
    // 0x1eeb24: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1eeb24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1eeb28:
    // 0x1eeb28: 0x3e00008  jr          $ra
label_1eeb2c:
    if (ctx->pc == 0x1EEB2Cu) {
        ctx->pc = 0x1EEB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEB28u;
        // 0x1eeb2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EEB30u;
        goto label_fallthrough_0x1eeb28;
    }
    ctx->pc = 0x1EEB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEB28u;
        // 0x1eeb2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1eeb28:
    ctx->pc = 0x1EEB30u;
}
