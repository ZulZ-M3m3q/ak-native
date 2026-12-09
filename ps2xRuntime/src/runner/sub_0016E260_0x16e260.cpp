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

// Function: sub_0016E260
// Address: 0x16e260 - 0x16e318
void sub_0016E260_0x16e260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E260_0x16e260");
#endif

    switch (ctx->pc) {
        case 0x16e260u: goto label_16e260;
        case 0x16e264u: goto label_16e264;
        case 0x16e268u: goto label_16e268;
        case 0x16e26cu: goto label_16e26c;
        case 0x16e270u: goto label_16e270;
        case 0x16e274u: goto label_16e274;
        case 0x16e278u: goto label_16e278;
        case 0x16e27cu: goto label_16e27c;
        case 0x16e280u: goto label_16e280;
        case 0x16e284u: goto label_16e284;
        case 0x16e288u: goto label_16e288;
        case 0x16e28cu: goto label_16e28c;
        case 0x16e290u: goto label_16e290;
        case 0x16e294u: goto label_16e294;
        case 0x16e298u: goto label_16e298;
        case 0x16e29cu: goto label_16e29c;
        case 0x16e2a0u: goto label_16e2a0;
        case 0x16e2a4u: goto label_16e2a4;
        case 0x16e2a8u: goto label_16e2a8;
        case 0x16e2acu: goto label_16e2ac;
        case 0x16e2b0u: goto label_16e2b0;
        case 0x16e2b4u: goto label_16e2b4;
        case 0x16e2b8u: goto label_16e2b8;
        case 0x16e2bcu: goto label_16e2bc;
        case 0x16e2c0u: goto label_16e2c0;
        case 0x16e2c4u: goto label_16e2c4;
        case 0x16e2c8u: goto label_16e2c8;
        case 0x16e2ccu: goto label_16e2cc;
        case 0x16e2d0u: goto label_16e2d0;
        case 0x16e2d4u: goto label_16e2d4;
        case 0x16e2d8u: goto label_16e2d8;
        case 0x16e2dcu: goto label_16e2dc;
        case 0x16e2e0u: goto label_16e2e0;
        case 0x16e2e4u: goto label_16e2e4;
        case 0x16e2e8u: goto label_16e2e8;
        case 0x16e2ecu: goto label_16e2ec;
        case 0x16e2f0u: goto label_16e2f0;
        case 0x16e2f4u: goto label_16e2f4;
        case 0x16e2f8u: goto label_16e2f8;
        case 0x16e2fcu: goto label_16e2fc;
        case 0x16e300u: goto label_16e300;
        case 0x16e304u: goto label_16e304;
        case 0x16e308u: goto label_16e308;
        case 0x16e30cu: goto label_16e30c;
        case 0x16e310u: goto label_16e310;
        case 0x16e314u: goto label_16e314;
        default: break;
    }

    ctx->pc = 0x16e260u;

label_16e260:
    // 0x16e260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16e260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16e264:
    // 0x16e264: 0x578c0  sll         $t7, $a1, 3
    ctx->pc = 0x16e264u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_16e268:
    // 0x16e268: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16e268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16e26c:
    // 0x16e26c: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x16e26cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_16e270:
    // 0x16e270: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16e270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16e274:
    // 0x16e274: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16e274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16e278:
    // 0x16e278: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16e278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16e27c:
    // 0x16e27c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16e27cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16e280:
    // 0x16e280: 0x91ee0180  lbu         $t6, 0x180($t7)
    ctx->pc = 0x16e280u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 384)));
label_16e284:
    // 0x16e284: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
label_16e288:
    if (ctx->pc == 0x16E288u) {
        ctx->pc = 0x16E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E284u;
        // 0x16e288: 0x25e50180  addiu       $a1, $t7, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E28Cu;
        goto label_16e28c;
    }
    ctx->pc = 0x16E284u;
    {
        const bool branch_taken_0x16e284 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E284u;
        // 0x16e288: 0x25e50180  addiu       $a1, $t7, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e284) {
            ctx->pc = 0x16E2C0u;
            goto label_16e2c0;
        }
    }
    ctx->pc = 0x16E28Cu;
label_16e28c:
    // 0x16e28c: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x16e28cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_16e290:
    // 0x16e290: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x16e290u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16e294:
    // 0x16e294: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x16e294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_16e298:
    // 0x16e298: 0x40f809  jalr        $v0
label_16e29c:
    if (ctx->pc == 0x16E29Cu) {
        ctx->pc = 0x16E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E298u;
        // 0x16e29c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E2A0u;
        goto label_16e2a0;
    }
    ctx->pc = 0x16E298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16E2A0u);
        ctx->pc = 0x16E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E298u;
        // 0x16e29c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E298u, 0x16E2A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16E2A0u;
label_16e2a0:
    // 0x16e2a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16e2a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16e2a4:
    // 0x16e2a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16e2a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16e2a8:
    // 0x16e2a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x16e2a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16e2ac:
    // 0x16e2ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e2acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16e2b0:
    // 0x16e2b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16e2b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16e2b4:
    // 0x16e2b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16e2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16e2b8:
    // 0x16e2b8: 0x805c1fe  j           func_1707F8
label_16e2bc:
    if (ctx->pc == 0x16E2BCu) {
        ctx->pc = 0x16E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E2B8u;
        // 0x16e2bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E2C0u;
        goto label_16e2c0;
    }
    ctx->pc = 0x16E2B8u;
    ctx->pc = 0x16E2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E2B8u;
    // 0x16e2bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1707F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1707F8u, 0x16E2B8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16E2C0u;
label_16e2c0:
    // 0x16e2c0: 0x8cb10004  lw          $s1, 0x4($a1)
    ctx->pc = 0x16e2c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_16e2c4:
    // 0x16e2c4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16e2c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16e2c8:
    // 0x16e2c8: 0x522f000e  beql        $s1, $t7, . + 4 + (0xE << 2)
label_16e2cc:
    if (ctx->pc == 0x16E2CCu) {
        ctx->pc = 0x16E2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E2C8u;
        // 0x16e2cc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E2D0u;
        goto label_16e2d0;
    }
    ctx->pc = 0x16E2C8u;
    {
        const bool branch_taken_0x16e2c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x16e2c8) {
            ctx->pc = 0x16E2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E2C8u;
            // 0x16e2cc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E304u;
            goto label_16e304;
        }
    }
    ctx->pc = 0x16E2D0u;
label_16e2d0:
    // 0x16e2d0: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x16e2d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_16e2d4:
    // 0x16e2d4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x16e2d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16e2d8:
    // 0x16e2d8: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x16e2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_16e2dc:
    // 0x16e2dc: 0x40f809  jalr        $v0
label_16e2e0:
    if (ctx->pc == 0x16E2E0u) {
        ctx->pc = 0x16E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E2DCu;
        // 0x16e2e0: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E2E4u;
        goto label_16e2e4;
    }
    ctx->pc = 0x16E2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16E2E4u);
        ctx->pc = 0x16E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E2DCu;
        // 0x16e2e0: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E2DCu, 0x16E2E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16E2E4u;
label_16e2e4:
    // 0x16e2e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16e2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16e2e8:
    // 0x16e2e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16e2e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16e2ec:
    // 0x16e2ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16e2ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16e2f0:
    // 0x16e2f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16e2f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16e2f4:
    // 0x16e2f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e2f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16e2f8:
    // 0x16e2f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16e2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16e2fc:
    // 0x16e2fc: 0x805c188  j           func_170620
label_16e300:
    if (ctx->pc == 0x16E300u) {
        ctx->pc = 0x16E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E2FCu;
        // 0x16e300: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E304u;
        goto label_16e304;
    }
    ctx->pc = 0x16E2FCu;
    ctx->pc = 0x16E300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E2FCu;
    // 0x16e300: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170620u;
    sub_00170620_0x170620(rdram, ctx, runtime); return;
    ctx->pc = 0x16E304u;
label_16e304:
    // 0x16e304: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16e304u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16e308:
    // 0x16e308: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16e308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16e30c:
    // 0x16e30c: 0x3e00008  jr          $ra
label_16e310:
    if (ctx->pc == 0x16E310u) {
        ctx->pc = 0x16E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E30Cu;
        // 0x16e310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E314u;
        goto label_16e314;
    }
    ctx->pc = 0x16E30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E30Cu;
        // 0x16e310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E314u;
label_16e314:
    // 0x16e314: 0x0  nop
    ctx->pc = 0x16e314u;
    // NOP
    ctx->pc = 0x16e318u;
}
