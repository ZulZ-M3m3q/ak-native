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

// Function: sub_0024E078
// Address: 0x24e078 - 0x24e198
void sub_0024E078_0x24e078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E078_0x24e078");
#endif

    switch (ctx->pc) {
        case 0x24e0a0u: goto label_24e0a0;
        case 0x24e0c0u: goto label_24e0c0;
        case 0x24e114u: goto label_24e114;
        case 0x24e12cu: goto label_24e12c;
        case 0x24e148u: goto label_24e148;
        case 0x24e160u: goto label_24e160;
        case 0x24e164u: goto label_24e164;
        case 0x24e180u: goto label_24e180;
        case 0x24e190u: goto label_24e190;
        default: break;
    }

    ctx->pc = 0x24e078u;

    // 0x24e078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24e078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24e07c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24e07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24e080: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e084: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e088: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24e088u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e08c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24e08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24e090: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24e090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e094: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24e094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24e098: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24E098u;
    SET_GPR_U32(ctx, 31, 0x24E0A0u);
    ctx->pc = 0x24E09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E098u;
    // 0x24e09c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24E098u, 0x24E0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0A0u;
label_24e0a0:
    // 0x24e0a0: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x24e0a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x24e0a4: 0x8dcf7194  lw          $t7, 0x7194($t6)
    ctx->pc = 0x24e0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x377194u));
    // 0x24e0a8: 0x1e2782b  sltu        $t7, $t7, $v0
    ctx->pc = 0x24e0a8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24e0ac: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E0ACu;
    {
        const bool branch_taken_0x24e0ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E0ACu;
        // 0x24e0b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e0ac) {
            ctx->pc = 0x24E0C0u;
            goto label_24e0c0;
        }
    }
    ctx->pc = 0x24E0B4u;
    // 0x24e0b4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24e0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24e0b8: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x24E0B8u;
    SET_GPR_U32(ctx, 31, 0x24E0C0u);
    ctx->pc = 0x24E0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0B8u;
    // 0x24e0bc: 0x24843758  addiu       $a0, $a0, 0x3758 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x24E0B8u, 0x24E0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0C0u;
label_24e0c0:
    // 0x24e0c0: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x24e0c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x24e0c4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x24e0c4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0c8: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x24e0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x24e0cc: 0x1de0000b  bgtz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x24E0CCu;
    {
        const bool branch_taken_0x24e0cc = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x24E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E0CCu;
        // 0x24e0d0: 0x1c0902d  daddu       $s2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e0cc) {
            ctx->pc = 0x24E0FCu;
            goto label_24e0fc;
        }
    }
    ctx->pc = 0x24E0D4u;
    // 0x24e0d4: 0x22e782b  sltu        $t7, $s1, $t6
    ctx->pc = 0x24e0d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24e0d8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24e0d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24e0dc: 0x55e00008  bnel        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x24E0DCu;
    {
        const bool branch_taken_0x24e0dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e0dc) {
            ctx->pc = 0x24E0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E0DCu;
            // 0x24e0e0: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E100u;
            goto label_24e100;
        }
    }
    ctx->pc = 0x24E0E4u;
    // 0x24e0e4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x24e0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24e0e8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x24e0e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x24e0ec: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x24e0ecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x24e0f0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24e0f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24e0f4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E0F4u;
    {
        const bool branch_taken_0x24e0f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E0F4u;
        // 0x24e0f8: 0x31af00ff  andi        $t7, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e0f4) {
            ctx->pc = 0x24E104u;
            goto label_24e104;
        }
    }
    ctx->pc = 0x24E0FCu;
label_24e0fc:
    // 0x24e0fc: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x24e0fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24e100:
    // 0x24e100: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x24e100u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_24e104:
    // 0x24e104: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x24E104u;
    {
        const bool branch_taken_0x24e104 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E104u;
        // 0x24e108: 0x2326823  subu        $t5, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e104) {
            ctx->pc = 0x24E148u;
            goto label_24e148;
        }
    }
    ctx->pc = 0x24E10Cu;
    // 0x24e10c: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24E10Cu;
    SET_GPR_U32(ctx, 31, 0x24E114u);
    ctx->pc = 0x24E110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E10Cu;
    // 0x24e110: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24E10Cu, 0x24E114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E114u;
label_24e114:
    // 0x24e114: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24e114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e118: 0x2304021  addu        $t0, $s1, $s0
    ctx->pc = 0x24e118u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x24e11c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24e11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e120: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24e120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e124: 0xc09444e  jal         func_251138
    ctx->pc = 0x24E124u;
    SET_GPR_U32(ctx, 31, 0x24E12Cu);
    ctx->pc = 0x24E128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E124u;
    // 0x24e128: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251138u, 0x24E124u, 0x24E12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E12Cu;
label_24e12c:
    // 0x24e12c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e12cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e130: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e130u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e134: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24e134u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e138: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24e138u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24e13c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24e13cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e140: 0x3e00008  jr          $ra
    ctx->pc = 0x24E140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E140u;
        // 0x24e144: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E148u;
label_24e148:
    // 0x24e148: 0x1b0782b  sltu        $t7, $t5, $s0
    ctx->pc = 0x24e148u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x24e14c: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x24E14Cu;
    {
        const bool branch_taken_0x24e14c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E14Cu;
        // 0x24e150: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e14c) {
            ctx->pc = 0x24E180u;
            goto label_24e180;
        }
    }
    ctx->pc = 0x24E154u;
    // 0x24e154: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e158: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24E158u;
    SET_GPR_U32(ctx, 31, 0x24E160u);
    ctx->pc = 0x24E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E158u;
    // 0x24e15c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24E158u, 0x24E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E160u;
label_24e160:
    // 0x24e160: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x24e160u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_24e164:
    // 0x24e164: 0xadd0fff4  sw          $s0, -0xC($t6)
    ctx->pc = 0x24e164u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967284), GPR_U32(ctx, 16));
    // 0x24e168: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x24e168u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x24e16c: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x24e16cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x24e170: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x24e170u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e174: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x24e174u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x24e178: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x24E178u;
    {
        const bool branch_taken_0x24e178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E178u;
        // 0x24e17c: 0xa1cd0000  sb          $t5, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e178) {
            ctx->pc = 0x24E12Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e12c;
        }
    }
    ctx->pc = 0x24E180u;
label_24e180:
    // 0x24e180: 0x11a0fff8  beqz        $t5, . + 4 + (-0x8 << 2)
    ctx->pc = 0x24E180u;
    {
        const bool branch_taken_0x24e180 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E180u;
        // 0x24e184: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e180) {
            ctx->pc = 0x24E164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e164;
        }
    }
    ctx->pc = 0x24E188u;
    // 0x24e188: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x24E188u;
    SET_GPR_U32(ctx, 31, 0x24E190u);
    ctx->pc = 0x24E18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E188u;
    // 0x24e18c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x24E188u, 0x24E190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E190u;
label_24e190:
    // 0x24e190: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x24E190u;
    {
        const bool branch_taken_0x24e190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E190u;
        // 0x24e194: 0x8e6e0000  lw          $t6, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e190) {
            ctx->pc = 0x24E164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e164;
        }
    }
    ctx->pc = 0x24E198u;
}
