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

// Function: sub_0024DF58
// Address: 0x24df58 - 0x24e078
void sub_0024DF58_0x24df58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DF58_0x24df58");
#endif

    switch (ctx->pc) {
        case 0x24df80u: goto label_24df80;
        case 0x24dfa0u: goto label_24dfa0;
        case 0x24dff4u: goto label_24dff4;
        case 0x24e00cu: goto label_24e00c;
        case 0x24e028u: goto label_24e028;
        case 0x24e040u: goto label_24e040;
        case 0x24e044u: goto label_24e044;
        case 0x24e060u: goto label_24e060;
        case 0x24e070u: goto label_24e070;
        default: break;
    }

    ctx->pc = 0x24df58u;

    // 0x24df58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24df58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24df5c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24df5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24df60: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24df60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24df64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24df64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24df68: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24df68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df6c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24df6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24df70: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24df70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24df74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24df78: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24DF78u;
    SET_GPR_U32(ctx, 31, 0x24DF80u);
    ctx->pc = 0x24DF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF78u;
    // 0x24df7c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24DF78u, 0x24DF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF80u;
label_24df80:
    // 0x24df80: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x24df80u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x24df84: 0x8dcf7194  lw          $t7, 0x7194($t6)
    ctx->pc = 0x24df84u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x377194u));
    // 0x24df88: 0x1e2782b  sltu        $t7, $t7, $v0
    ctx->pc = 0x24df88u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24df8c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x24DF8Cu;
    {
        const bool branch_taken_0x24df8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF8Cu;
        // 0x24df90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24df8c) {
            ctx->pc = 0x24DFA0u;
            goto label_24dfa0;
        }
    }
    ctx->pc = 0x24DF94u;
    // 0x24df94: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24df94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24df98: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x24DF98u;
    SET_GPR_U32(ctx, 31, 0x24DFA0u);
    ctx->pc = 0x24DF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF98u;
    // 0x24df9c: 0x24843758  addiu       $a0, $a0, 0x3758 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x24DF98u, 0x24DFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DFA0u;
label_24dfa0:
    // 0x24dfa0: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x24dfa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x24dfa4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x24dfa4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dfa8: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x24dfa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x24dfac: 0x1de0000b  bgtz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x24DFACu;
    {
        const bool branch_taken_0x24dfac = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x24DFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DFACu;
        // 0x24dfb0: 0x1c0902d  daddu       $s2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dfac) {
            ctx->pc = 0x24DFDCu;
            goto label_24dfdc;
        }
    }
    ctx->pc = 0x24DFB4u;
    // 0x24dfb4: 0x22e782b  sltu        $t7, $s1, $t6
    ctx->pc = 0x24dfb4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24dfb8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24dfb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24dfbc: 0x55e00008  bnel        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x24DFBCu;
    {
        const bool branch_taken_0x24dfbc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24dfbc) {
            ctx->pc = 0x24DFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24DFBCu;
            // 0x24dfc0: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24DFE0u;
            goto label_24dfe0;
        }
    }
    ctx->pc = 0x24DFC4u;
    // 0x24dfc4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x24dfc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24dfc8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x24dfc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x24dfcc: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x24dfccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x24dfd0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24dfd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24dfd4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DFD4u;
    {
        const bool branch_taken_0x24dfd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DFD4u;
        // 0x24dfd8: 0x31af00ff  andi        $t7, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dfd4) {
            ctx->pc = 0x24DFE4u;
            goto label_24dfe4;
        }
    }
    ctx->pc = 0x24DFDCu;
label_24dfdc:
    // 0x24dfdc: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x24dfdcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24dfe0:
    // 0x24dfe0: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x24dfe0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_24dfe4:
    // 0x24dfe4: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x24DFE4u;
    {
        const bool branch_taken_0x24dfe4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DFE4u;
        // 0x24dfe8: 0x2326823  subu        $t5, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dfe4) {
            ctx->pc = 0x24E028u;
            goto label_24e028;
        }
    }
    ctx->pc = 0x24DFECu;
    // 0x24dfec: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24DFECu;
    SET_GPR_U32(ctx, 31, 0x24DFF4u);
    ctx->pc = 0x24DFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DFECu;
    // 0x24dff0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24DFECu, 0x24DFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DFF4u;
label_24dff4:
    // 0x24dff4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24dff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dff8: 0x2304021  addu        $t0, $s1, $s0
    ctx->pc = 0x24dff8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x24dffc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24dffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e000: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24e000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e004: 0xc09444e  jal         func_251138
    ctx->pc = 0x24E004u;
    SET_GPR_U32(ctx, 31, 0x24E00Cu);
    ctx->pc = 0x24E008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E004u;
    // 0x24e008: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251138u, 0x24E004u, 0x24E00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E00Cu;
label_24e00c:
    // 0x24e00c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e00cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e010: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e010u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e014: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24e014u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e018: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24e018u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24e01c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24e01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e020: 0x3e00008  jr          $ra
    ctx->pc = 0x24E020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E020u;
        // 0x24e024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E028u;
label_24e028:
    // 0x24e028: 0x1b0782b  sltu        $t7, $t5, $s0
    ctx->pc = 0x24e028u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x24e02c: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x24E02Cu;
    {
        const bool branch_taken_0x24e02c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E02Cu;
        // 0x24e030: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e02c) {
            ctx->pc = 0x24E060u;
            goto label_24e060;
        }
    }
    ctx->pc = 0x24E034u;
    // 0x24e034: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24e034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e038: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24E038u;
    SET_GPR_U32(ctx, 31, 0x24E040u);
    ctx->pc = 0x24E03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E038u;
    // 0x24e03c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24E038u, 0x24E040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E040u;
label_24e040:
    // 0x24e040: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x24e040u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_24e044:
    // 0x24e044: 0xadd0fff4  sw          $s0, -0xC($t6)
    ctx->pc = 0x24e044u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967284), GPR_U32(ctx, 16));
    // 0x24e048: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x24e048u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x24e04c: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x24e04cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x24e050: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x24e050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e054: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x24e054u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x24e058: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x24E058u;
    {
        const bool branch_taken_0x24e058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E058u;
        // 0x24e05c: 0xa1cd0000  sb          $t5, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e058) {
            ctx->pc = 0x24E00Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e00c;
        }
    }
    ctx->pc = 0x24E060u;
label_24e060:
    // 0x24e060: 0x11a0fff8  beqz        $t5, . + 4 + (-0x8 << 2)
    ctx->pc = 0x24E060u;
    {
        const bool branch_taken_0x24e060 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E060u;
        // 0x24e064: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e060) {
            ctx->pc = 0x24E044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e044;
        }
    }
    ctx->pc = 0x24E068u;
    // 0x24e068: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x24E068u;
    SET_GPR_U32(ctx, 31, 0x24E070u);
    ctx->pc = 0x24E06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E068u;
    // 0x24e06c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x24E068u, 0x24E070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E070u;
label_24e070:
    // 0x24e070: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x24E070u;
    {
        const bool branch_taken_0x24e070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E070u;
        // 0x24e074: 0x8e6e0000  lw          $t6, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e070) {
            ctx->pc = 0x24E044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e044;
        }
    }
    ctx->pc = 0x24E078u;
}
