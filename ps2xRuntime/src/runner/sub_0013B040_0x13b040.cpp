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

// Function: sub_0013B040
// Address: 0x13b040 - 0x13b0a8
void sub_0013B040_0x13b040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B040_0x13b040");
#endif

    switch (ctx->pc) {
        case 0x13b058u: goto label_13b058;
        case 0x13b078u: goto label_13b078;
        case 0x13b084u: goto label_13b084;
        case 0x13b090u: goto label_13b090;
        default: break;
    }

    ctx->pc = 0x13b040u;

    // 0x13b040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13b040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13b044: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x13b044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x13b048: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13b048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13b04c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x13b04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x13b050: 0xc04e7d2  jal         func_139F48
    ctx->pc = 0x13B050u;
    SET_GPR_U32(ctx, 31, 0x13B058u);
    ctx->pc = 0x13B054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B050u;
    // 0x13b054: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139F48u, 0x13B050u, 0x13B058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B058u;
label_13b058:
    // 0x13b058: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x13b058u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13b05c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x13b05cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x13b060: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13b060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b064: 0x25ef62e8  addiu       $t7, $t7, 0x62E8
    ctx->pc = 0x13b064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25320));
    // 0x13b068: 0x25ee004c  addiu       $t6, $t7, 0x4C
    ctx->pc = 0x13b068u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 76));
    // 0x13b06c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x13b06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x13b070: 0xc04ec2a  jal         func_13B0A8
    ctx->pc = 0x13B070u;
    SET_GPR_U32(ctx, 31, 0x13B078u);
    ctx->pc = 0x13B074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B070u;
    // 0x13b074: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B0A8u, 0x13B070u, 0x13B078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B078u;
label_13b078:
    // 0x13b078: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13b078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b07c: 0xc04dd62  jal         func_137588
    ctx->pc = 0x13B07Cu;
    SET_GPR_U32(ctx, 31, 0x13B084u);
    ctx->pc = 0x13B080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B07Cu;
    // 0x13b080: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x13B07Cu, 0x13B084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B084u;
label_13b084:
    // 0x13b084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13b084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b088: 0xc04e80c  jal         func_13A030
    ctx->pc = 0x13B088u;
    SET_GPR_U32(ctx, 31, 0x13B090u);
    ctx->pc = 0x13B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B088u;
    // 0x13b08c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A030u, 0x13B088u, 0x13B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B090u;
label_13b090:
    // 0x13b090: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x13b090u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13b094: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x13b094u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13b098: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13b098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13b09c: 0x3e00008  jr          $ra
    ctx->pc = 0x13B09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B09Cu;
        // 0x13b0a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B0A4u;
    // 0x13b0a4: 0x0  nop
    ctx->pc = 0x13b0a4u;
    // NOP
    ctx->pc = 0x13b0a8u;
}
