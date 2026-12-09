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

// Function: sub_0013D230
// Address: 0x13d230 - 0x13d310
void sub_0013D230_0x13d230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D230_0x13d230");
#endif

    switch (ctx->pc) {
        case 0x13d250u: goto label_13d250;
        case 0x13d268u: goto label_13d268;
        case 0x13d270u: goto label_13d270;
        case 0x13d278u: goto label_13d278;
        case 0x13d290u: goto label_13d290;
        case 0x13d298u: goto label_13d298;
        case 0x13d2b8u: goto label_13d2b8;
        case 0x13d2c0u: goto label_13d2c0;
        case 0x13d2c8u: goto label_13d2c8;
        case 0x13d2d0u: goto label_13d2d0;
        case 0x13d2f0u: goto label_13d2f0;
        case 0x13d2f8u: goto label_13d2f8;
        case 0x13d300u: goto label_13d300;
        default: break;
    }

    ctx->pc = 0x13d230u;

    // 0x13d230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13d230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13d234: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13d234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13d238: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13d238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13d23c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13d23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13d240: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x13d240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d244: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13d244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13d248: 0xc04f1ea  jal         func_13C7A8
    ctx->pc = 0x13D248u;
    SET_GPR_U32(ctx, 31, 0x13D250u);
    ctx->pc = 0x13D24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D248u;
    // 0x13d24c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C7A8u, 0x13D248u, 0x13D250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D250u;
label_13d250:
    // 0x13d250: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13d250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d254: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x13D254u;
    {
        const bool branch_taken_0x13d254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D254u;
        // 0x13d258: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d254) {
            ctx->pc = 0x13D290u;
            goto label_13d290;
        }
    }
    ctx->pc = 0x13D25Cu;
    // 0x13d25c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13d25cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13d260: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13D260u;
    SET_GPR_U32(ctx, 31, 0x13D268u);
    ctx->pc = 0x13D264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D260u;
    // 0x13d264: 0x2484f150  addiu       $a0, $a0, -0xEB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13D260u, 0x13D268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D268u;
label_13d268:
    // 0x13d268: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x13d268u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x13d26c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13d26cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13d270:
    // 0x13d270: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x13d270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x13d274: 0xae0f0044  sw          $t7, 0x44($s0)
    ctx->pc = 0x13d274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 15));
label_13d278:
    // 0x13d278: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13d278u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d27c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13d27cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13d280: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13d280u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d284: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13d284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13d288: 0x3e00008  jr          $ra
    ctx->pc = 0x13D288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D288u;
        // 0x13d28c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D290u;
label_13d290:
    // 0x13d290: 0xc04f1ba  jal         func_13C6E8
    ctx->pc = 0x13D290u;
    SET_GPR_U32(ctx, 31, 0x13D298u);
    ctx->pc = 0x13C6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C6E8u, 0x13D290u, 0x13D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D298u;
label_13d298:
    // 0x13d298: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13d298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d29c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13d29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d2a0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x13d2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13d2a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13D2A4u;
    {
        const bool branch_taken_0x13d2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D2A4u;
        // 0x13d2a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d2a4) {
            ctx->pc = 0x13D2C0u;
            goto label_13d2c0;
        }
    }
    ctx->pc = 0x13D2ACu;
    // 0x13d2ac: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13d2acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13d2b0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13D2B0u;
    SET_GPR_U32(ctx, 31, 0x13D2B8u);
    ctx->pc = 0x13D2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D2B0u;
    // 0x13d2b4: 0x2484f160  addiu       $a0, $a0, -0xEA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13D2B0u, 0x13D2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D2B8u;
label_13d2b8:
    // 0x13d2b8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x13D2B8u;
    {
        const bool branch_taken_0x13d2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D2B8u;
        // 0x13d2bc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d2b8) {
            ctx->pc = 0x13D278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d278;
        }
    }
    ctx->pc = 0x13D2C0u;
label_13d2c0:
    // 0x13d2c0: 0xc08090e  jal         func_202438
    ctx->pc = 0x13D2C0u;
    SET_GPR_U32(ctx, 31, 0x13D2C8u);
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x13D2C0u, 0x13D2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D2C8u;
label_13d2c8:
    // 0x13d2c8: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x13D2C8u;
    SET_GPR_U32(ctx, 31, 0x13D2D0u);
    ctx->pc = 0x13D2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D2C8u;
    // 0x13d2cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x13D2C8u, 0x13D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D2D0u;
label_13d2d0:
    // 0x13d2d0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13d2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13d2d4: 0xae42004c  sw          $v0, 0x4C($s2)
    ctx->pc = 0x13d2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 2));
    // 0x13d2d8: 0x2484f188  addiu       $a0, $a0, -0xE78
    ctx->pc = 0x13d2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963592));
    // 0x13d2dc: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13D2DCu;
    {
        const bool branch_taken_0x13d2dc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x13D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D2DCu;
        // 0x13d2e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d2dc) {
            ctx->pc = 0x13D2F8u;
            goto label_13d2f8;
        }
    }
    ctx->pc = 0x13D2E4u;
    // 0x13d2e4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13d2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13d2e8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13D2E8u;
    SET_GPR_U32(ctx, 31, 0x13D2F0u);
    ctx->pc = 0x13D2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D2E8u;
    // 0x13d2ec: 0x2484f1a0  addiu       $a0, $a0, -0xE60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13D2E8u, 0x13D2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D2F0u;
label_13d2f0:
    // 0x13d2f0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x13D2F0u;
    {
        const bool branch_taken_0x13d2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D2F0u;
        // 0x13d2f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d2f0) {
            ctx->pc = 0x13D278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d278;
        }
    }
    ctx->pc = 0x13D2F8u;
label_13d2f8:
    // 0x13d2f8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13D2F8u;
    SET_GPR_U32(ctx, 31, 0x13D300u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13D2F8u, 0x13D300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D300u;
label_13d300:
    // 0x13d300: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x13d300u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x13d304: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x13D304u;
    {
        const bool branch_taken_0x13d304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D304u;
        // 0x13d308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d304) {
            ctx->pc = 0x13D270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d270;
        }
    }
    ctx->pc = 0x13D30Cu;
    // 0x13d30c: 0x0  nop
    ctx->pc = 0x13d30cu;
    // NOP
    ctx->pc = 0x13d310u;
}
