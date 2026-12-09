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

// Function: sub_00105240
// Address: 0x105240 - 0x105358
void sub_00105240_0x105240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105240_0x105240");
#endif

    switch (ctx->pc) {
        case 0x105268u: goto label_105268;
        case 0x105298u: goto label_105298;
        case 0x1052d0u: goto label_1052d0;
        case 0x1052fcu: goto label_1052fc;
        case 0x10531cu: goto label_10531c;
        case 0x105348u: goto label_105348;
        default: break;
    }

    ctx->pc = 0x105240u;

    // 0x105240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x105240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x105244: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x105244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x105248: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10524c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10524cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x105250: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x105250u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x105254: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x105254u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x105258: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x105258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10525c: 0x2118018  mult        $s0, $s0, $s1
    ctx->pc = 0x10525cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x105260: 0xc041468  jal         func_1051A0
    ctx->pc = 0x105260u;
    SET_GPR_U32(ctx, 31, 0x105268u);
    ctx->pc = 0x105264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105260u;
    // 0x105264: 0x20f8021  addu        $s0, $s0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051A0u, 0x105260u, 0x105268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105268u;
label_105268:
    // 0x105268: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x105268u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x10526c: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x10526cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x105270: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x105270u;
    {
        const bool branch_taken_0x105270 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x105270) {
            ctx->pc = 0x105274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105270u;
            // 0x105274: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x105278u;
            goto label_105278;
        }
    }
    ctx->pc = 0x105278u;
label_105278:
    // 0x105278: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x105278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10527c: 0x1012  mflo        $v0
    ctx->pc = 0x10527cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x105280: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x105280u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x105284: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x105284u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x105288: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x105288u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10528c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10528cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105290: 0x3e00008  jr          $ra
    ctx->pc = 0x105290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105290u;
        // 0x105294: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105298u;
label_105298:
    // 0x105298: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x105298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10529c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x10529cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1052a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1052a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1052a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1052a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1052a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1052a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1052ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1052acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1052b0: 0x14af0008  bne         $a1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1052B0u;
    {
        const bool branch_taken_0x1052b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x1052B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1052B0u;
        // 0x1052b4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1052b0) {
            ctx->pc = 0x1052D4u;
            goto label_1052d4;
        }
    }
    ctx->pc = 0x1052B8u;
    // 0x1052b8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1052b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1052bc: 0x148f0005  bne         $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1052BCu;
    {
        const bool branch_taken_0x1052bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1052C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1052BCu;
        // 0x1052c0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1052bc) {
            ctx->pc = 0x1052D4u;
            goto label_1052d4;
        }
    }
    ctx->pc = 0x1052C4u;
    // 0x1052c4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1052c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x1052c8: 0xc040574  jal         func_1015D0
    ctx->pc = 0x1052C8u;
    SET_GPR_U32(ctx, 31, 0x1052D0u);
    ctx->pc = 0x1052CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1052C8u;
    // 0x1052cc: 0x24847d80  addiu       $a0, $a0, 0x7D80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1015D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1015D0u, 0x1052C8u, 0x1052D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1052D0u;
label_1052d0:
    // 0x1052d0: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1052d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1052d4:
    // 0x1052d4: 0x160f000a  bne         $s0, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1052D4u;
    {
        const bool branch_taken_0x1052d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1052D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1052D4u;
        // 0x1052d8: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1052d4) {
            ctx->pc = 0x105300u;
            goto label_105300;
        }
    }
    ctx->pc = 0x1052DCu;
    // 0x1052dc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1052dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1052e0: 0x162f0007  bne         $s1, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1052E0u;
    {
        const bool branch_taken_0x1052e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1052E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1052E0u;
        // 0x1052e4: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1052e0) {
            ctx->pc = 0x105300u;
            goto label_105300;
        }
    }
    ctx->pc = 0x1052E8u;
    // 0x1052e8: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x1052e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x1052ec: 0x3c050028  lui         $a1, 0x28
    ctx->pc = 0x1052ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)40 << 16));
    // 0x1052f0: 0x248480b8  addiu       $a0, $a0, -0x7F48
    ctx->pc = 0x1052f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934712));
    // 0x1052f4: 0xc040e0a  jal         func_103828
    ctx->pc = 0x1052F4u;
    SET_GPR_U32(ctx, 31, 0x1052FCu);
    ctx->pc = 0x1052F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1052F4u;
    // 0x1052f8: 0x24a57d80  addiu       $a1, $a1, 0x7D80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103828u, 0x1052F4u, 0x1052FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1052FCu;
label_1052fc:
    // 0x1052fc: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1052fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_105300:
    // 0x105300: 0x160f0007  bne         $s0, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x105300u;
    {
        const bool branch_taken_0x105300 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x105304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105300u;
        // 0x105304: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x105300) {
            ctx->pc = 0x105320u;
            goto label_105320;
        }
    }
    ctx->pc = 0x105308u;
    // 0x105308: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x105308u;
    {
        const bool branch_taken_0x105308 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x105308) {
            ctx->pc = 0x105320u;
            goto label_105320;
        }
    }
    ctx->pc = 0x105310u;
    // 0x105310: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x105310u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x105314: 0xc040e1e  jal         func_103878
    ctx->pc = 0x105314u;
    SET_GPR_U32(ctx, 31, 0x10531Cu);
    ctx->pc = 0x105318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105314u;
    // 0x105318: 0x248480b8  addiu       $a0, $a0, -0x7F48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103878u, 0x105314u, 0x10531Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10531Cu;
label_10531c:
    // 0x10531c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x10531cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_105320:
    // 0x105320: 0x160f0009  bne         $s0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x105320u;
    {
        const bool branch_taken_0x105320 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x105324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105320u;
        // 0x105324: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105320) {
            ctx->pc = 0x105348u;
            goto label_105348;
        }
    }
    ctx->pc = 0x105328u;
    // 0x105328: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x105328u;
    {
        const bool branch_taken_0x105328 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x10532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105328u;
        // 0x10532c: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105328) {
            ctx->pc = 0x10534Cu;
            goto label_10534c;
        }
    }
    ctx->pc = 0x105330u;
    // 0x105330: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x105330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x105334: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105334u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105338: 0x24847d80  addiu       $a0, $a0, 0x7D80
    ctx->pc = 0x105338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32128));
    // 0x10533c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10533cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105340: 0x80405bc  j           func_1016F0
    ctx->pc = 0x105340u;
    ctx->pc = 0x105344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105340u;
    // 0x105344: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1016F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1016F0u, 0x105340u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x105348u;
label_105348:
    // 0x105348: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x105348u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_10534c:
    // 0x10534c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10534cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105350: 0x3e00008  jr          $ra
    ctx->pc = 0x105350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105350u;
        // 0x105354: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105358u;
}
