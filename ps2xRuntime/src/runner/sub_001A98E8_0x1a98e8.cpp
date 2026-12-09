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

// Function: sub_001A98E8
// Address: 0x1a98e8 - 0x1a9978
void sub_001A98E8_0x1a98e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A98E8_0x1a98e8");
#endif

    switch (ctx->pc) {
        case 0x1a991cu: goto label_1a991c;
        case 0x1a9930u: goto label_1a9930;
        default: break;
    }

    ctx->pc = 0x1a98e8u;

    // 0x1a98e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a98e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a98ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a98ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a98f0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1a98f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1a98f4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1a98f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1a98f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a98f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a98fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a98fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a9900: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a9900u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9904: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a9904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a9908: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x1a9908u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a990c: 0x95cf0002  lhu         $t7, 0x2($t6)
    ctx->pc = 0x1a990cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1a9910: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1A9910u;
    {
        const bool branch_taken_0x1a9910 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9910u;
        // 0x1a9914: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9910) {
            ctx->pc = 0x1A9948u;
            goto label_1a9948;
        }
    }
    ctx->pc = 0x1A9918u;
    // 0x1a9918: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a9918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a991c:
    // 0x1a991c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a991cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9920: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a9920u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9924: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a9924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9928: 0xc06a2e2  jal         func_1A8B88
    ctx->pc = 0x1A9928u;
    SET_GPR_U32(ctx, 31, 0x1A9930u);
    ctx->pc = 0x1A992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9928u;
    // 0x1a992c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8B88u, 0x1A9928u, 0x1A9930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9930u;
label_1a9930:
    // 0x1a9930: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a9930u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a9934: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x1a9934u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a9938: 0x95cf0002  lhu         $t7, 0x2($t6)
    ctx->pc = 0x1a9938u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1a993c: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x1a993cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1a9940: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1A9940u;
    {
        const bool branch_taken_0x1a9940 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9940u;
        // 0x1a9944: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9940) {
            ctx->pc = 0x1A991Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a991c;
        }
    }
    ctx->pc = 0x1A9948u;
label_1a9948:
    // 0x1a9948: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a9948u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a994c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a994cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a9950: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a9950u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a9954: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1a9954u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a9958: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a9958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a995c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A995Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A995Cu;
        // 0x1a9960: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A995Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9964u;
    // 0x1a9964: 0x0  nop
    ctx->pc = 0x1a9964u;
    // NOP
    // 0x1a9968: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1a9968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a996c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1a996cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x1a9970: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9970u;
        // 0x1a9974: 0x21702  srl         $v0, $v0, 28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9978u;
}
