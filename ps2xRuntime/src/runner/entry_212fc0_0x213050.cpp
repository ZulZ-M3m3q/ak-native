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

// Function: entry_212fc0
// Address: 0x212fc0 - 0x213050
void entry_212fc0_0x213050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_212fc0_0x213050");
#endif

    switch (ctx->pc) {
        case 0x212fd8u: goto label_212fd8;
        case 0x212fe8u: goto label_212fe8;
        case 0x212ffcu: goto label_212ffc;
        case 0x21302cu: goto label_21302c;
        default: break;
    }

    ctx->pc = 0x212fc0u;

    // 0x212fc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x212fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x212fc4: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x212fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x212fc8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x212fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x212fcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x212fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212fd0: 0xc084a7a  jal         func_2129E8
    ctx->pc = 0x212FD0u;
    SET_GPR_U32(ctx, 31, 0x212FD8u);
    ctx->pc = 0x212FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212FD0u;
    // 0x212fd4: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2129E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2129E8u, 0x212FD0u, 0x212FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212FD8u;
label_212fd8:
    // 0x212fd8: 0x4400018  bltz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x212FD8u;
    {
        const bool branch_taken_0x212fd8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x212FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212FD8u;
        // 0x212fdc: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212fd8) {
            ctx->pc = 0x21303Cu;
            goto label_21303c;
        }
    }
    ctx->pc = 0x212FE0u;
    // 0x212fe0: 0xc084aba  jal         func_212AE8
    ctx->pc = 0x212FE0u;
    SET_GPR_U32(ctx, 31, 0x212FE8u);
    ctx->pc = 0x212AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212AE8u, 0x212FE0u, 0x212FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212FE8u;
label_212fe8:
    // 0x212fe8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x212FE8u;
    {
        const bool branch_taken_0x212fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212FE8u;
        // 0x212fec: 0x3c100046  lui         $s0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212fe8) {
            ctx->pc = 0x212FFCu;
            goto label_212ffc;
        }
    }
    ctx->pc = 0x212FF0u;
    // 0x212ff0: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x212ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x212ff4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x212FF4u;
    {
        const bool branch_taken_0x212ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212FF4u;
        // 0x212ff8: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x212ff4) {
            ctx->pc = 0x21303Cu;
            goto label_21303c;
        }
    }
    ctx->pc = 0x212FFCu;
label_212ffc:
    // 0x212ffc: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x212ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x213000: 0x2607dbc0  addiu       $a3, $s0, -0x2440
    ctx->pc = 0x213000u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958016));
    // 0x213004: 0xae11dbc0  sw          $s1, -0x2440($s0)
    ctx->pc = 0x213004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294958016), GPR_U32(ctx, 17));
    // 0x213008: 0x2484ddc0  addiu       $a0, $a0, -0x2240
    ctx->pc = 0x213008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958528));
    // 0x21300c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21300cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x213010: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x213010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x213014: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x213014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213018: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x213018u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21301c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x21301cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213020: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x213020u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x213024: 0xc08384c  jal         func_20E130
    ctx->pc = 0x213024u;
    SET_GPR_U32(ctx, 31, 0x21302Cu);
    ctx->pc = 0x213028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213024u;
    // 0x213028: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x213024u, 0x21302Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21302Cu;
label_21302c:
    // 0x21302c: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21302Cu;
    {
        const bool branch_taken_0x21302c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x21302c) {
            ctx->pc = 0x213030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21302Cu;
            // 0x213030: 0x8e02dbc0  lw          $v0, -0x2440($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294958016)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21303Cu;
            goto label_21303c;
        }
    }
    ctx->pc = 0x213034u;
    // 0x213034: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x213034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x213038: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x213038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_21303c:
    // 0x21303c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21303cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213040: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x213040u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213044: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x213044u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213048: 0x3e00008  jr          $ra
    ctx->pc = 0x213048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213048u;
        // 0x21304c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213050u;
}
