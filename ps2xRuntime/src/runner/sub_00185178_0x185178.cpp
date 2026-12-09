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

// Function: sub_00185178
// Address: 0x185178 - 0x185308
void sub_00185178_0x185178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185178_0x185178");
#endif

    switch (ctx->pc) {
        case 0x1851e0u: goto label_1851e0;
        case 0x1851fcu: goto label_1851fc;
        case 0x185200u: goto label_185200;
        case 0x185204u: goto label_185204;
        case 0x18521cu: goto label_18521c;
        case 0x18522cu: goto label_18522c;
        case 0x185248u: goto label_185248;
        case 0x185280u: goto label_185280;
        case 0x185288u: goto label_185288;
        case 0x185290u: goto label_185290;
        case 0x1852a8u: goto label_1852a8;
        case 0x1852c0u: goto label_1852c0;
        case 0x1852ccu: goto label_1852cc;
        case 0x1852dcu: goto label_1852dc;
        case 0x1852e0u: goto label_1852e0;
        case 0x1852f4u: goto label_1852f4;
        default: break;
    }

    ctx->pc = 0x185178u;

    // 0x185178: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x185178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18517c: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18517cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x185180: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x185180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x185184: 0x35ef0025  ori         $t7, $t7, 0x25
    ctx->pc = 0x185184u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)37);
    // 0x185188: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x185188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18518c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18518cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x185190: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x185190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185194: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x185194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x185198: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x185198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18519c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18519cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1851a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1851a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1851a4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1851a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1851a8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1851a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1851ac: 0x10c0002b  beqz        $a2, . + 4 + (0x2B << 2)
    ctx->pc = 0x1851ACu;
    {
        const bool branch_taken_0x1851ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1851B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1851ACu;
        // 0x1851b0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1851ac) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x1851B4u;
    // 0x1851b4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1851b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1851b8: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1851B8u;
    {
        const bool branch_taken_0x1851b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1851BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1851B8u;
        // 0x1851bc: 0x35ef0026  ori         $t7, $t7, 0x26 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)38);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1851b8) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x1851C0u;
    // 0x1851c0: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1851c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1851c4: 0x10a00025  beqz        $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1851C4u;
    {
        const bool branch_taken_0x1851c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1851C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1851C4u;
        // 0x1851c8: 0x35ef0027  ori         $t7, $t7, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)39);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1851c4) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x1851CCu;
    // 0x1851cc: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1851ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1851d0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1851d0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1851d4: 0x25eea490  addiu       $t6, $t7, -0x5B70
    ctx->pc = 0x1851d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x1851d8: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x1851d8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1851dc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1851dcu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x40A490u));
label_1851e0:
    // 0x1851e0: 0x15ec002b  bne         $t7, $t4, . + 4 + (0x2B << 2)
    ctx->pc = 0x1851E0u;
    {
        const bool branch_taken_0x1851e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x1851E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1851E0u;
        // 0x1851e4: 0x25ce000c  addiu       $t6, $t6, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1851e0) {
            ctx->pc = 0x185290u;
            goto label_185290;
        }
    }
    ctx->pc = 0x1851E8u;
    // 0x1851e8: 0x11a00025  beqz        $t5, . + 4 + (0x25 << 2)
    ctx->pc = 0x1851E8u;
    {
        const bool branch_taken_0x1851e8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1851ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1851E8u;
        // 0x1851ec: 0x1a0902d  daddu       $s2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1851e8) {
            ctx->pc = 0x185280u;
            goto label_185280;
        }
    }
    ctx->pc = 0x1851F0u;
    // 0x1851f0: 0x25a4ffff  addiu       $a0, $t5, -0x1
    ctx->pc = 0x1851f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1851f4: 0xc0612e4  jal         func_184B90
    ctx->pc = 0x1851F4u;
    SET_GPR_U32(ctx, 31, 0x1851FCu);
    ctx->pc = 0x1851F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1851F4u;
    // 0x1851f8: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x184B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B90u, 0x1851F4u, 0x1851FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1851FCu;
label_1851fc:
    // 0x1851fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1851fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_185200:
    // 0x185200: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x185200u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
label_185204:
    // 0x185204: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x185204u;
    {
        const bool branch_taken_0x185204 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x185208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185204u;
        // 0x185208: 0x35ef001c  ori         $t7, $t7, 0x1C (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)28);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185204) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x18520Cu;
    // 0x18520c: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x18520cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x185210: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x185210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185214: 0xc0612f6  jal         func_184BD8
    ctx->pc = 0x185214u;
    SET_GPR_U32(ctx, 31, 0x18521Cu);
    ctx->pc = 0x185218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185214u;
    // 0x185218: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184BD8u, 0x185214u, 0x18521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18521Cu;
label_18521c:
    // 0x18521c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x18521Cu;
    {
        const bool branch_taken_0x18521c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x185220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18521Cu;
        // 0x185220: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18521c) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x185224u;
    // 0x185224: 0xc0615ac  jal         func_1856B0
    ctx->pc = 0x185224u;
    SET_GPR_U32(ctx, 31, 0x18522Cu);
    ctx->pc = 0x185228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185224u;
    // 0x185228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856B0u, 0x185224u, 0x18522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18522Cu;
label_18522c:
    // 0x18522c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x18522cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185230: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x185230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185234: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x185234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185238: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x185238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18523c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x18523cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185240: 0xc0622e0  jal         func_188B80
    ctx->pc = 0x185240u;
    SET_GPR_U32(ctx, 31, 0x185248u);
    ctx->pc = 0x185244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185240u;
    // 0x185244: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188B80u, 0x185240u, 0x185248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185248u;
label_185248:
    // 0x185248: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x185248u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18524c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18524Cu;
    {
        const bool branch_taken_0x18524c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x185250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18524Cu;
        // 0x185250: 0x35ef0020  ori         $t7, $t7, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18524c) {
            ctx->pc = 0x18525Cu;
            goto label_18525c;
        }
    }
    ctx->pc = 0x185254u;
    // 0x185254: 0xa6720000  sh          $s2, 0x0($s3)
    ctx->pc = 0x185254u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x185258: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x185258u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18525c:
    // 0x18525c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18525cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185260: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x185260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185264: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x185264u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x185268: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x185268u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18526c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18526cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x185270: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x185270u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x185274: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x185274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x185278: 0x3e00008  jr          $ra
    ctx->pc = 0x185278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185278u;
        // 0x18527c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185280u;
label_185280:
    // 0x185280: 0xc0612c4  jal         func_184B10
    ctx->pc = 0x185280u;
    SET_GPR_U32(ctx, 31, 0x185288u);
    ctx->pc = 0x184B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B10u, 0x185280u, 0x185288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185288u;
label_185288:
    // 0x185288: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x185288u;
    {
        const bool branch_taken_0x185288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185288u;
        // 0x18528c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185288) {
            ctx->pc = 0x185200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185200;
        }
    }
    ctx->pc = 0x185290u;
label_185290:
    // 0x185290: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x185290u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x185294: 0x29af0040  slti        $t7, $t5, 0x40
    ctx->pc = 0x185294u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x185298: 0x55e0ffd1  bnel        $t7, $zero, . + 4 + (-0x2F << 2)
    ctx->pc = 0x185298u;
    {
        const bool branch_taken_0x185298 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x185298) {
            ctx->pc = 0x18529Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x185298u;
            // 0x18529c: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1851E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1851e0;
        }
    }
    ctx->pc = 0x1852A0u;
    // 0x1852a0: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1852A0u;
    {
        const bool branch_taken_0x1852a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1852A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1852A0u;
        // 0x1852a4: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1852a0) {
            ctx->pc = 0x185204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185204;
        }
    }
    ctx->pc = 0x1852A8u;
label_1852a8:
    // 0x1852a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1852a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1852ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1852acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1852b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1852b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1852b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1852b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1852b8: 0x2410003f  addiu       $s0, $zero, 0x3F
    ctx->pc = 0x1852b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1852bc: 0x3211ffff  andi        $s1, $s0, 0xFFFF
    ctx->pc = 0x1852bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1852c0:
    // 0x1852c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1852c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1852c4: 0xc061574  jal         func_1855D0
    ctx->pc = 0x1852C4u;
    SET_GPR_U32(ctx, 31, 0x1852CCu);
    ctx->pc = 0x1852C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1852C4u;
    // 0x1852c8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1855D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855D0u, 0x1852C4u, 0x1852CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1852CCu;
label_1852cc:
    // 0x1852cc: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1852CCu;
    {
        const bool branch_taken_0x1852cc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1852cc) {
            ctx->pc = 0x1852F4u;
            goto label_1852f4;
        }
    }
    ctx->pc = 0x1852D4u;
    // 0x1852d4: 0xc0614c2  jal         func_185308
    ctx->pc = 0x1852D4u;
    SET_GPR_U32(ctx, 31, 0x1852DCu);
    ctx->pc = 0x1852D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1852D4u;
    // 0x1852d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185308u, 0x1852D4u, 0x1852DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1852DCu;
label_1852dc:
    // 0x1852dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1852dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1852e0:
    // 0x1852e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1852e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1852e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1852e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1852e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1852e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1852ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1852ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1852F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1852ECu;
        // 0x1852f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1852ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1852F4u;
label_1852f4:
    // 0x1852f4: 0x601fff2  bgez        $s0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1852F4u;
    {
        const bool branch_taken_0x1852f4 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1852F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1852F4u;
        // 0x1852f8: 0x3211ffff  andi        $s1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1852f4) {
            ctx->pc = 0x1852C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1852c0;
        }
    }
    ctx->pc = 0x1852FCu;
    // 0x1852fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1852fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185300: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x185300u;
    {
        const bool branch_taken_0x185300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185300u;
        // 0x185304: 0x3442001d  ori         $v0, $v0, 0x1D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185300) {
            ctx->pc = 0x1852E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1852e0;
        }
    }
    ctx->pc = 0x185308u;
}
