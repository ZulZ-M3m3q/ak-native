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

// Function: sub_00137FE0
// Address: 0x137fe0 - 0x1380a8
void sub_00137FE0_0x137fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137FE0_0x137fe0");
#endif

    switch (ctx->pc) {
        case 0x137fe0u: goto label_137fe0;
        case 0x137fe4u: goto label_137fe4;
        case 0x137fe8u: goto label_137fe8;
        case 0x137fecu: goto label_137fec;
        case 0x137ff0u: goto label_137ff0;
        case 0x137ff4u: goto label_137ff4;
        case 0x137ff8u: goto label_137ff8;
        case 0x137ffcu: goto label_137ffc;
        case 0x138000u: goto label_138000;
        case 0x138004u: goto label_138004;
        case 0x138008u: goto label_138008;
        case 0x13800cu: goto label_13800c;
        case 0x138010u: goto label_138010;
        case 0x138014u: goto label_138014;
        case 0x138018u: goto label_138018;
        case 0x13801cu: goto label_13801c;
        case 0x138020u: goto label_138020;
        case 0x138024u: goto label_138024;
        case 0x138028u: goto label_138028;
        case 0x13802cu: goto label_13802c;
        case 0x138030u: goto label_138030;
        case 0x138034u: goto label_138034;
        case 0x138038u: goto label_138038;
        case 0x13803cu: goto label_13803c;
        case 0x138040u: goto label_138040;
        case 0x138044u: goto label_138044;
        case 0x138048u: goto label_138048;
        case 0x13804cu: goto label_13804c;
        case 0x138050u: goto label_138050;
        case 0x138054u: goto label_138054;
        case 0x138058u: goto label_138058;
        case 0x13805cu: goto label_13805c;
        case 0x138060u: goto label_138060;
        case 0x138064u: goto label_138064;
        case 0x138068u: goto label_138068;
        case 0x13806cu: goto label_13806c;
        case 0x138070u: goto label_138070;
        case 0x138074u: goto label_138074;
        case 0x138078u: goto label_138078;
        case 0x13807cu: goto label_13807c;
        case 0x138080u: goto label_138080;
        case 0x138084u: goto label_138084;
        case 0x138088u: goto label_138088;
        case 0x13808cu: goto label_13808c;
        case 0x138090u: goto label_138090;
        case 0x138094u: goto label_138094;
        case 0x138098u: goto label_138098;
        case 0x13809cu: goto label_13809c;
        case 0x1380a0u: goto label_1380a0;
        case 0x1380a4u: goto label_1380a4;
        default: break;
    }

    ctx->pc = 0x137fe0u;

label_137fe0:
    // 0x137fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x137fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_137fe4:
    // 0x137fe4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x137fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_137fe8:
    // 0x137fe8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x137fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_137fec:
    // 0x137fec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x137fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_137ff0:
    // 0x137ff0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x137ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_137ff4:
    // 0x137ff4: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x137ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_137ff8:
    // 0x137ff8: 0x40f809  jalr        $v0
label_137ffc:
    if (ctx->pc == 0x137FFCu) {
        ctx->pc = 0x137FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137FF8u;
        // 0x137ffc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138000u;
        goto label_138000;
    }
    ctx->pc = 0x137FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138000u);
        ctx->pc = 0x137FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137FF8u;
        // 0x137ffc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137FF8u, 0x138000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138000u;
label_138000:
    // 0x138000: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x138000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_138004:
    // 0x138004: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_138008:
    if (ctx->pc == 0x138008u) {
        ctx->pc = 0x138008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138004u;
        // 0x138008: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13800Cu;
        goto label_13800c;
    }
    ctx->pc = 0x138004u;
    {
        const bool branch_taken_0x138004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x138008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138004u;
        // 0x138008: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138004) {
            ctx->pc = 0x138028u;
            goto label_138028;
        }
    }
    ctx->pc = 0x13800Cu;
label_13800c:
    // 0x13800c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x13800cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_138010:
    // 0x138010: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x138010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_138014:
    // 0x138014: 0x40f809  jalr        $v0
label_138018:
    if (ctx->pc == 0x138018u) {
        ctx->pc = 0x13801Cu;
        goto label_13801c;
    }
    ctx->pc = 0x138014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13801Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138014u, 0x13801Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13801Cu;
label_13801c:
    // 0x13801c: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
label_138020:
    if (ctx->pc == 0x138020u) {
        ctx->pc = 0x138020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13801Cu;
        // 0x138020: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138024u;
        goto label_138024;
    }
    ctx->pc = 0x13801Cu;
    {
        const bool branch_taken_0x13801c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13801c) {
            ctx->pc = 0x138020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13801Cu;
            // 0x138020: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x138094u;
            goto label_138094;
        }
    }
    ctx->pc = 0x138024u;
label_138024:
    // 0x138024: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x138024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_138028:
    // 0x138028: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x138028u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_13802c:
    // 0x13802c: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
label_138030:
    if (ctx->pc == 0x138030u) {
        ctx->pc = 0x138030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13802Cu;
        // 0x138030: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138034u;
        goto label_138034;
    }
    ctx->pc = 0x13802Cu;
    {
        const bool branch_taken_0x13802c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13802c) {
            ctx->pc = 0x138030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13802Cu;
            // 0x138030: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13804Cu;
            goto label_13804c;
        }
    }
    ctx->pc = 0x138034u;
label_138034:
    // 0x138034: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x138034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_138038:
    // 0x138038: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x138038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13803c:
    // 0x13803c: 0x40f809  jalr        $v0
label_138040:
    if (ctx->pc == 0x138040u) {
        ctx->pc = 0x138040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13803Cu;
        // 0x138040: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138044u;
        goto label_138044;
    }
    ctx->pc = 0x13803Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138044u);
        ctx->pc = 0x138040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13803Cu;
        // 0x138040: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13803Cu, 0x138044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138044u;
label_138044:
    // 0x138044: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x138044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_138048:
    // 0x138048: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x138048u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_13804c:
    // 0x13804c: 0xc04df66  jal         func_137D98
label_138050:
    if (ctx->pc == 0x138050u) {
        ctx->pc = 0x138050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13804Cu;
        // 0x138050: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138054u;
        goto label_138054;
    }
    ctx->pc = 0x13804Cu;
    SET_GPR_U32(ctx, 31, 0x138054u);
    ctx->pc = 0x138050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13804Cu;
    // 0x138050: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x13804Cu, 0x138054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138054u;
label_138054:
    // 0x138054: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x138054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_138058:
    // 0x138058: 0xc04deea  jal         func_137BA8
label_13805c:
    if (ctx->pc == 0x13805Cu) {
        ctx->pc = 0x13805Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138058u;
        // 0x13805c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138060u;
        goto label_138060;
    }
    ctx->pc = 0x138058u;
    SET_GPR_U32(ctx, 31, 0x138060u);
    ctx->pc = 0x13805Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138058u;
    // 0x13805c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BA8u, 0x138058u, 0x138060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138060u;
label_138060:
    // 0x138060: 0xc04df60  jal         func_137D80
label_138064:
    if (ctx->pc == 0x138064u) {
        ctx->pc = 0x138064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138060u;
        // 0x138064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138068u;
        goto label_138068;
    }
    ctx->pc = 0x138060u;
    SET_GPR_U32(ctx, 31, 0x138068u);
    ctx->pc = 0x138064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138060u;
    // 0x138064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D80u, 0x138060u, 0x138068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138068u;
label_138068:
    // 0x138068: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x138068u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13806c:
    // 0x13806c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13806cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_138070:
    // 0x138070: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138074:
    // 0x138074: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x138074u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_138078:
    // 0x138078: 0x1e0f809  jalr        $t7
label_13807c:
    if (ctx->pc == 0x13807Cu) {
        ctx->pc = 0x13807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138078u;
        // 0x13807c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138080u;
        goto label_138080;
    }
    ctx->pc = 0x138078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x138080u);
        ctx->pc = 0x13807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138078u;
        // 0x13807c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138078u, 0x138080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138080u;
label_138080:
    // 0x138080: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x138080u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_138084:
    // 0x138084: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x138084u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_138088:
    // 0x138088: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x138088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13808c:
    // 0x13808c: 0x3e00008  jr          $ra
label_138090:
    if (ctx->pc == 0x138090u) {
        ctx->pc = 0x138090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13808Cu;
        // 0x138090: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138094u;
        goto label_138094;
    }
    ctx->pc = 0x13808Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13808Cu;
        // 0x138090: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13808Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138094u;
label_138094:
    // 0x138094: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x138094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_138098:
    // 0x138098: 0x15e0ffdc  bnez        $t7, . + 4 + (-0x24 << 2)
label_13809c:
    if (ctx->pc == 0x13809Cu) {
        ctx->pc = 0x13809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138098u;
        // 0x13809c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1380A0u;
        goto label_1380a0;
    }
    ctx->pc = 0x138098u;
    {
        const bool branch_taken_0x138098 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138098u;
        // 0x13809c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138098) {
            ctx->pc = 0x13800Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13800c;
        }
    }
    ctx->pc = 0x1380A0u;
label_1380a0:
    // 0x1380a0: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_1380a4:
    if (ctx->pc == 0x1380A4u) {
        ctx->pc = 0x1380A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1380A0u;
        // 0x1380a4: 0x8e2f0008  lw          $t7, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1380A8u;
        goto label_fallthrough_0x1380a0;
    }
    ctx->pc = 0x1380A0u;
    {
        const bool branch_taken_0x1380a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1380A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1380A0u;
        // 0x1380a4: 0x8e2f0008  lw          $t7, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1380a0) {
            ctx->pc = 0x13802Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13802c;
        }
    }
label_fallthrough_0x1380a0:
    ctx->pc = 0x1380A8u;
}
