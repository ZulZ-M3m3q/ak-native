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

// Function: sub_0023F068
// Address: 0x23f068 - 0x23f190
void sub_0023F068_0x23f068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F068_0x23f068");
#endif

    switch (ctx->pc) {
        case 0x23f068u: goto label_23f068;
        case 0x23f06cu: goto label_23f06c;
        case 0x23f070u: goto label_23f070;
        case 0x23f074u: goto label_23f074;
        case 0x23f078u: goto label_23f078;
        case 0x23f07cu: goto label_23f07c;
        case 0x23f080u: goto label_23f080;
        case 0x23f084u: goto label_23f084;
        case 0x23f088u: goto label_23f088;
        case 0x23f08cu: goto label_23f08c;
        case 0x23f090u: goto label_23f090;
        case 0x23f094u: goto label_23f094;
        case 0x23f098u: goto label_23f098;
        case 0x23f09cu: goto label_23f09c;
        case 0x23f0a0u: goto label_23f0a0;
        case 0x23f0a4u: goto label_23f0a4;
        case 0x23f0a8u: goto label_23f0a8;
        case 0x23f0acu: goto label_23f0ac;
        case 0x23f0b0u: goto label_23f0b0;
        case 0x23f0b4u: goto label_23f0b4;
        case 0x23f0b8u: goto label_23f0b8;
        case 0x23f0bcu: goto label_23f0bc;
        case 0x23f0c0u: goto label_23f0c0;
        case 0x23f0c4u: goto label_23f0c4;
        case 0x23f0c8u: goto label_23f0c8;
        case 0x23f0ccu: goto label_23f0cc;
        case 0x23f0d0u: goto label_23f0d0;
        case 0x23f0d4u: goto label_23f0d4;
        case 0x23f0d8u: goto label_23f0d8;
        case 0x23f0dcu: goto label_23f0dc;
        case 0x23f0e0u: goto label_23f0e0;
        case 0x23f0e4u: goto label_23f0e4;
        case 0x23f0e8u: goto label_23f0e8;
        case 0x23f0ecu: goto label_23f0ec;
        case 0x23f0f0u: goto label_23f0f0;
        case 0x23f0f4u: goto label_23f0f4;
        case 0x23f0f8u: goto label_23f0f8;
        case 0x23f0fcu: goto label_23f0fc;
        case 0x23f100u: goto label_23f100;
        case 0x23f104u: goto label_23f104;
        case 0x23f108u: goto label_23f108;
        case 0x23f10cu: goto label_23f10c;
        case 0x23f110u: goto label_23f110;
        case 0x23f114u: goto label_23f114;
        case 0x23f118u: goto label_23f118;
        case 0x23f11cu: goto label_23f11c;
        case 0x23f120u: goto label_23f120;
        case 0x23f124u: goto label_23f124;
        case 0x23f128u: goto label_23f128;
        case 0x23f12cu: goto label_23f12c;
        case 0x23f130u: goto label_23f130;
        case 0x23f134u: goto label_23f134;
        case 0x23f138u: goto label_23f138;
        case 0x23f13cu: goto label_23f13c;
        case 0x23f140u: goto label_23f140;
        case 0x23f144u: goto label_23f144;
        case 0x23f148u: goto label_23f148;
        case 0x23f14cu: goto label_23f14c;
        case 0x23f150u: goto label_23f150;
        case 0x23f154u: goto label_23f154;
        case 0x23f158u: goto label_23f158;
        case 0x23f15cu: goto label_23f15c;
        case 0x23f160u: goto label_23f160;
        case 0x23f164u: goto label_23f164;
        case 0x23f168u: goto label_23f168;
        case 0x23f16cu: goto label_23f16c;
        case 0x23f170u: goto label_23f170;
        case 0x23f174u: goto label_23f174;
        case 0x23f178u: goto label_23f178;
        case 0x23f17cu: goto label_23f17c;
        case 0x23f180u: goto label_23f180;
        case 0x23f184u: goto label_23f184;
        case 0x23f188u: goto label_23f188;
        case 0x23f18cu: goto label_23f18c;
        default: break;
    }

    ctx->pc = 0x23f068u;

label_23f068:
    // 0x23f068: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23f068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_23f06c:
    // 0x23f06c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f06cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23f070:
    // 0x23f070: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x23f070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_23f074:
    // 0x23f074: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23f074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_23f078:
    // 0x23f078: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23f078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23f07c:
    // 0x23f07c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x23f07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_23f080:
    // 0x23f080: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x23f080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_23f084:
    // 0x23f084: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x23f084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_23f088:
    // 0x23f088: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_23f08c:
    if (ctx->pc == 0x23F08Cu) {
        ctx->pc = 0x23F08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F088u;
        // 0x23f08c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F090u;
        goto label_23f090;
    }
    ctx->pc = 0x23F088u;
    {
        const bool branch_taken_0x23f088 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F088u;
        // 0x23f08c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f088) {
            ctx->pc = 0x23F0A8u;
            goto label_23f0a8;
        }
    }
    ctx->pc = 0x23F090u;
label_23f090:
    // 0x23f090: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x23f090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_23f094:
    // 0x23f094: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x23f094u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_23f098:
    // 0x23f098: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x23f098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_23f09c:
    // 0x23f09c: 0x24c681e0  addiu       $a2, $a2, -0x7E20
    ctx->pc = 0x23f09cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935008));
label_23f0a0:
    // 0x23f0a0: 0xc07b2c6  jal         func_1ECB18
label_23f0a4:
    if (ctx->pc == 0x23F0A4u) {
        ctx->pc = 0x23F0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F0A0u;
        // 0x23f0a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F0A8u;
        goto label_23f0a8;
    }
    ctx->pc = 0x23F0A0u;
    SET_GPR_U32(ctx, 31, 0x23F0A8u);
    ctx->pc = 0x23F0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F0A0u;
    // 0x23f0a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x23F0A0u, 0x23F0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F0A8u;
label_23f0a8:
    // 0x23f0a8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
label_23f0ac:
    if (ctx->pc == 0x23F0ACu) {
        ctx->pc = 0x23F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F0A8u;
        // 0x23f0ac: 0x244f0014  addiu       $t7, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F0B0u;
        goto label_23f0b0;
    }
    ctx->pc = 0x23F0A8u;
    {
        const bool branch_taken_0x23f0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F0A8u;
        // 0x23f0ac: 0x244f0014  addiu       $t7, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f0a8) {
            ctx->pc = 0x23F170u;
            goto label_23f170;
        }
    }
    ctx->pc = 0x23F0B0u;
label_23f0b0:
    // 0x23f0b0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23f0b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23f0b4:
    // 0x23f0b4: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x23f0b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_23f0b8:
    // 0x23f0b8: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x23f0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_23f0bc:
    // 0x23f0bc: 0x8df20004  lw          $s2, 0x4($t7)
    ctx->pc = 0x23f0bcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23f0c0:
    // 0x23f0c0: 0x11b2002b  beq         $t5, $s2, . + 4 + (0x2B << 2)
label_23f0c4:
    if (ctx->pc == 0x23F0C4u) {
        ctx->pc = 0x23F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F0C0u;
        // 0x23f0c4: 0x27b30010  addiu       $s3, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F0C8u;
        goto label_23f0c8;
    }
    ctx->pc = 0x23F0C0u;
    {
        const bool branch_taken_0x23f0c0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 18));
        ctx->pc = 0x23F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F0C0u;
        // 0x23f0c4: 0x27b30010  addiu       $s3, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f0c0) {
            ctx->pc = 0x23F170u;
            goto label_23f170;
        }
    }
    ctx->pc = 0x23F0C8u;
label_23f0c8:
    // 0x23f0c8: 0x8daf0020  lw          $t7, 0x20($t5)
    ctx->pc = 0x23f0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_23f0cc:
    // 0x23f0cc: 0x25b00010  addiu       $s0, $t5, 0x10
    ctx->pc = 0x23f0ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
label_23f0d0:
    // 0x23f0d0: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x23f0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_23f0d4:
    // 0x23f0d4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_23f0d8:
    if (ctx->pc == 0x23F0D8u) {
        ctx->pc = 0x23F0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F0D4u;
        // 0x23f0d8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F0DCu;
        goto label_23f0dc;
    }
    ctx->pc = 0x23F0D4u;
    {
        const bool branch_taken_0x23f0d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F0D4u;
        // 0x23f0d8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f0d4) {
            ctx->pc = 0x23F0ECu;
            goto label_23f0ec;
        }
    }
    ctx->pc = 0x23F0DCu;
label_23f0dc:
    // 0x23f0dc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23f0dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23f0e0:
    // 0x23f0e0: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x23f0e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23f0e4:
    // 0x23f0e4: 0x1c0f809  jalr        $t6
label_23f0e8:
    if (ctx->pc == 0x23F0E8u) {
        ctx->pc = 0x23F0ECu;
        goto label_23f0ec;
    }
    ctx->pc = 0x23F0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23F0ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F0E4u, 0x23F0ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F0ECu;
label_23f0ec:
    // 0x23f0ec: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23f0ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23f0f0:
    // 0x23f0f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23f0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23f0f4:
    // 0x23f0f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23f0f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23f0f8:
    // 0x23f0f8: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x23f0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_23f0fc:
    // 0x23f0fc: 0x40f809  jalr        $v0
label_23f100:
    if (ctx->pc == 0x23F100u) {
        ctx->pc = 0x23F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F0FCu;
        // 0x23f100: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F104u;
        goto label_23f104;
    }
    ctx->pc = 0x23F0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F104u);
        ctx->pc = 0x23F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F0FCu;
        // 0x23f100: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F0FCu, 0x23F104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F104u;
label_23f104:
    // 0x23f104: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23f104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f108:
    // 0x23f108: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_23f10c:
    if (ctx->pc == 0x23F10Cu) {
        ctx->pc = 0x23F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F108u;
        // 0x23f10c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F110u;
        goto label_23f110;
    }
    ctx->pc = 0x23F108u;
    {
        const bool branch_taken_0x23f108 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F108u;
        // 0x23f10c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f108) {
            ctx->pc = 0x23F15Cu;
            goto label_23f15c;
        }
    }
    ctx->pc = 0x23F110u;
label_23f110:
    // 0x23f110: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23f110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23f114:
    // 0x23f114: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x23f114u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_23f118:
    // 0x23f118: 0x1c0f809  jalr        $t6
label_23f11c:
    if (ctx->pc == 0x23F11Cu) {
        ctx->pc = 0x23F120u;
        goto label_23f120;
    }
    ctx->pc = 0x23F118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23F120u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F118u, 0x23F120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F120u;
label_23f120:
    // 0x23f120: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23f120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f124:
    // 0x23f124: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23f124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23f128:
    // 0x23f128: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23f128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23f12c:
    // 0x23f12c: 0x40f809  jalr        $v0
label_23f130:
    if (ctx->pc == 0x23F130u) {
        ctx->pc = 0x23F134u;
        goto label_23f134;
    }
    ctx->pc = 0x23F12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F134u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F12Cu, 0x23F134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F134u;
label_23f134:
    // 0x23f134: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23f138:
    if (ctx->pc == 0x23F138u) {
        ctx->pc = 0x23F138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F134u;
        // 0x23f138: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F13Cu;
        goto label_23f13c;
    }
    ctx->pc = 0x23F134u;
    {
        const bool branch_taken_0x23f134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f134) {
            ctx->pc = 0x23F138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F134u;
            // 0x23f138: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F15Cu;
            goto label_23f15c;
        }
    }
    ctx->pc = 0x23F13Cu;
label_23f13c:
    // 0x23f13c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23f13cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f140:
    // 0x23f140: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_23f144:
    if (ctx->pc == 0x23F144u) {
        ctx->pc = 0x23F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F140u;
        // 0x23f144: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F148u;
        goto label_23f148;
    }
    ctx->pc = 0x23F140u;
    {
        const bool branch_taken_0x23f140 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F140u;
        // 0x23f144: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f140) {
            ctx->pc = 0x23F158u;
            goto label_23f158;
        }
    }
    ctx->pc = 0x23F148u;
label_23f148:
    // 0x23f148: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23f148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23f14c:
    // 0x23f14c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23f14cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23f150:
    // 0x23f150: 0x1c0f809  jalr        $t6
label_23f154:
    if (ctx->pc == 0x23F154u) {
        ctx->pc = 0x23F158u;
        goto label_23f158;
    }
    ctx->pc = 0x23F150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23F158u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F150u, 0x23F158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F158u;
label_23f158:
    // 0x23f158: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23f158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23f15c:
    // 0x23f15c: 0xc092118  jal         func_248460
label_23f160:
    if (ctx->pc == 0x23F160u) {
        ctx->pc = 0x23F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F15Cu;
        // 0x23f160: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F164u;
        goto label_23f164;
    }
    ctx->pc = 0x23F15Cu;
    SET_GPR_U32(ctx, 31, 0x23F164u);
    ctx->pc = 0x23F160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F15Cu;
    // 0x23f160: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248460u, 0x23F15Cu, 0x23F164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F164u;
label_23f164:
    // 0x23f164: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x23f164u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23f168:
    // 0x23f168: 0x55b2ffd8  bnel        $t5, $s2, . + 4 + (-0x28 << 2)
label_23f16c:
    if (ctx->pc == 0x23F16Cu) {
        ctx->pc = 0x23F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F168u;
        // 0x23f16c: 0x8daf0020  lw          $t7, 0x20($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F170u;
        goto label_23f170;
    }
    ctx->pc = 0x23F168u;
    {
        const bool branch_taken_0x23f168 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 18));
        if (branch_taken_0x23f168) {
            ctx->pc = 0x23F16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F168u;
            // 0x23f16c: 0x8daf0020  lw          $t7, 0x20($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F0CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f0cc;
        }
    }
    ctx->pc = 0x23F170u;
label_23f170:
    // 0x23f170: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23f170u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_23f174:
    // 0x23f174: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x23f174u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_23f178:
    // 0x23f178: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x23f178u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23f17c:
    // 0x23f17c: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x23f17cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_23f180:
    // 0x23f180: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23f180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_23f184:
    // 0x23f184: 0x3e00008  jr          $ra
label_23f188:
    if (ctx->pc == 0x23F188u) {
        ctx->pc = 0x23F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F184u;
        // 0x23f188: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F18Cu;
        goto label_23f18c;
    }
    ctx->pc = 0x23F184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F184u;
        // 0x23f188: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F18Cu;
label_23f18c:
    // 0x23f18c: 0x0  nop
    ctx->pc = 0x23f18cu;
    // NOP
    ctx->pc = 0x23f190u;
}
