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

// Function: sub_00138270
// Address: 0x138270 - 0x138320
void sub_00138270_0x138270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138270_0x138270");
#endif

    switch (ctx->pc) {
        case 0x138270u: goto label_138270;
        case 0x138274u: goto label_138274;
        case 0x138278u: goto label_138278;
        case 0x13827cu: goto label_13827c;
        case 0x138280u: goto label_138280;
        case 0x138284u: goto label_138284;
        case 0x138288u: goto label_138288;
        case 0x13828cu: goto label_13828c;
        case 0x138290u: goto label_138290;
        case 0x138294u: goto label_138294;
        case 0x138298u: goto label_138298;
        case 0x13829cu: goto label_13829c;
        case 0x1382a0u: goto label_1382a0;
        case 0x1382a4u: goto label_1382a4;
        case 0x1382a8u: goto label_1382a8;
        case 0x1382acu: goto label_1382ac;
        case 0x1382b0u: goto label_1382b0;
        case 0x1382b4u: goto label_1382b4;
        case 0x1382b8u: goto label_1382b8;
        case 0x1382bcu: goto label_1382bc;
        case 0x1382c0u: goto label_1382c0;
        case 0x1382c4u: goto label_1382c4;
        case 0x1382c8u: goto label_1382c8;
        case 0x1382ccu: goto label_1382cc;
        case 0x1382d0u: goto label_1382d0;
        case 0x1382d4u: goto label_1382d4;
        case 0x1382d8u: goto label_1382d8;
        case 0x1382dcu: goto label_1382dc;
        case 0x1382e0u: goto label_1382e0;
        case 0x1382e4u: goto label_1382e4;
        case 0x1382e8u: goto label_1382e8;
        case 0x1382ecu: goto label_1382ec;
        case 0x1382f0u: goto label_1382f0;
        case 0x1382f4u: goto label_1382f4;
        case 0x1382f8u: goto label_1382f8;
        case 0x1382fcu: goto label_1382fc;
        case 0x138300u: goto label_138300;
        case 0x138304u: goto label_138304;
        case 0x138308u: goto label_138308;
        case 0x13830cu: goto label_13830c;
        case 0x138310u: goto label_138310;
        case 0x138314u: goto label_138314;
        case 0x138318u: goto label_138318;
        case 0x13831cu: goto label_13831c;
        default: break;
    }

    ctx->pc = 0x138270u;

label_138270:
    // 0x138270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_138274:
    // 0x138274: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x138274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_138278:
    // 0x138278: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x138278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13827c:
    // 0x13827c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13827cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_138280:
    // 0x138280: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x138280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_138284:
    // 0x138284: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x138284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_138288:
    // 0x138288: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x138288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13828c:
    // 0x13828c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13828cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_138290:
    // 0x138290: 0x40f809  jalr        $v0
label_138294:
    if (ctx->pc == 0x138294u) {
        ctx->pc = 0x138294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138290u;
        // 0x138294: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138298u;
        goto label_138298;
    }
    ctx->pc = 0x138290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138298u);
        ctx->pc = 0x138294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138290u;
        // 0x138294: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138290u, 0x138298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138298u;
label_138298:
    // 0x138298: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x138298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13829c:
    // 0x13829c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_1382a0:
    if (ctx->pc == 0x1382A0u) {
        ctx->pc = 0x1382A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13829Cu;
        // 0x1382a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1382A4u;
        goto label_1382a4;
    }
    ctx->pc = 0x13829Cu;
    {
        const bool branch_taken_0x13829c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1382A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13829Cu;
        // 0x1382a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13829c) {
            ctx->pc = 0x1382C4u;
            goto label_1382c4;
        }
    }
    ctx->pc = 0x1382A4u;
label_1382a4:
    // 0x1382a4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1382a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1382a8:
    // 0x1382a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1382a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1382ac:
    // 0x1382ac: 0x8dee0030  lw          $t6, 0x30($t7)
    ctx->pc = 0x1382acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1382b0:
    // 0x1382b0: 0x1c0f809  jalr        $t6
label_1382b4:
    if (ctx->pc == 0x1382B4u) {
        ctx->pc = 0x1382B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1382B0u;
        // 0x1382b4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1382B8u;
        goto label_1382b8;
    }
    ctx->pc = 0x1382B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1382B8u);
        ctx->pc = 0x1382B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1382B0u;
        // 0x1382b4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1382B0u, 0x1382B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1382B8u;
label_1382b8:
    // 0x1382b8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1382b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1382bc:
    // 0x1382bc: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_1382c0:
    if (ctx->pc == 0x1382C0u) {
        ctx->pc = 0x1382C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1382BCu;
        // 0x1382c0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1382C4u;
        goto label_1382c4;
    }
    ctx->pc = 0x1382BCu;
    {
        const bool branch_taken_0x1382bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1382C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1382BCu;
        // 0x1382c0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1382bc) {
            ctx->pc = 0x1382A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1382a4;
        }
    }
    ctx->pc = 0x1382C4u;
label_1382c4:
    // 0x1382c4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x1382c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1382c8:
    // 0x1382c8: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
label_1382cc:
    if (ctx->pc == 0x1382CCu) {
        ctx->pc = 0x1382CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1382C8u;
        // 0x1382cc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1382D0u;
        goto label_1382d0;
    }
    ctx->pc = 0x1382C8u;
    {
        const bool branch_taken_0x1382c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1382CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1382C8u;
        // 0x1382cc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1382c8) {
            ctx->pc = 0x13830Cu;
            goto label_13830c;
        }
    }
    ctx->pc = 0x1382D0u;
label_1382d0:
    // 0x1382d0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1382d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1382d4:
    // 0x1382d4: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_1382d8:
    if (ctx->pc == 0x1382D8u) {
        ctx->pc = 0x1382D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1382D4u;
        // 0x1382d8: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1382DCu;
        goto label_1382dc;
    }
    ctx->pc = 0x1382D4u;
    {
        const bool branch_taken_0x1382d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1382D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1382D4u;
        // 0x1382d8: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1382d4) {
            ctx->pc = 0x138310u;
            goto label_138310;
        }
    }
    ctx->pc = 0x1382DCu;
label_1382dc:
    // 0x1382dc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1382dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1382e0:
    // 0x1382e0: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x1382e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1382e4:
    // 0x1382e4: 0x40f809  jalr        $v0
label_1382e8:
    if (ctx->pc == 0x1382E8u) {
        ctx->pc = 0x1382ECu;
        goto label_1382ec;
    }
    ctx->pc = 0x1382E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1382ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1382E4u, 0x1382ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1382ECu;
label_1382ec:
    // 0x1382ec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1382f0:
    if (ctx->pc == 0x1382F0u) {
        ctx->pc = 0x1382F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1382ECu;
        // 0x1382f0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1382F4u;
        goto label_1382f4;
    }
    ctx->pc = 0x1382ECu;
    {
        const bool branch_taken_0x1382ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1382F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1382ECu;
        // 0x1382f0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1382ec) {
            ctx->pc = 0x13830Cu;
            goto label_13830c;
        }
    }
    ctx->pc = 0x1382F4u;
label_1382f4:
    // 0x1382f4: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x1382f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1382f8:
    // 0x1382f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1382f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1382fc:
    // 0x1382fc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1382fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_138300:
    // 0x138300: 0x1e0f809  jalr        $t7
label_138304:
    if (ctx->pc == 0x138304u) {
        ctx->pc = 0x138304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138300u;
        // 0x138304: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138308u;
        goto label_138308;
    }
    ctx->pc = 0x138300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x138308u);
        ctx->pc = 0x138304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138300u;
        // 0x138304: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138300u, 0x138308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138308u;
label_138308:
    // 0x138308: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x138308u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13830c:
    // 0x13830c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13830cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_138310:
    // 0x138310: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x138310u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_138314:
    // 0x138314: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x138314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_138318:
    // 0x138318: 0x3e00008  jr          $ra
label_13831c:
    if (ctx->pc == 0x13831Cu) {
        ctx->pc = 0x13831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138318u;
        // 0x13831c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138320u;
        goto label_fallthrough_0x138318;
    }
    ctx->pc = 0x138318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138318u;
        // 0x13831c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x138318:
    ctx->pc = 0x138320u;
}
