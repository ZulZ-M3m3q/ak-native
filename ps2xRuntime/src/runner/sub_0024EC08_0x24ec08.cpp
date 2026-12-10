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

// Function: sub_0024EC08
// Address: 0x24ec08 - 0x24f240
void sub_0024EC08_0x24ec08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EC08_0x24ec08");
#endif

    switch (ctx->pc) {
        case 0x24ec50u: goto label_24ec50;
        case 0x24ec74u: goto label_24ec74;
        case 0x24ecccu: goto label_24eccc;
        case 0x24ececu: goto label_24ecec;
        case 0x24ed04u: goto label_24ed04;
        case 0x24ed38u: goto label_24ed38;
        case 0x24ed40u: goto label_24ed40;
        case 0x24ed48u: goto label_24ed48;
        case 0x24ed50u: goto label_24ed50;
        case 0x24ed68u: goto label_24ed68;
        case 0x24edb8u: goto label_24edb8;
        case 0x24edecu: goto label_24edec;
        case 0x24ee10u: goto label_24ee10;
        case 0x24ee68u: goto label_24ee68;
        case 0x24ee8cu: goto label_24ee8c;
        case 0x24eea4u: goto label_24eea4;
        case 0x24eed8u: goto label_24eed8;
        case 0x24eee0u: goto label_24eee0;
        case 0x24eee8u: goto label_24eee8;
        case 0x24eef0u: goto label_24eef0;
        case 0x24ef08u: goto label_24ef08;
        case 0x24ef50u: goto label_24ef50;
        case 0x24ef74u: goto label_24ef74;
        case 0x24efccu: goto label_24efcc;
        case 0x24efecu: goto label_24efec;
        case 0x24f004u: goto label_24f004;
        case 0x24f038u: goto label_24f038;
        case 0x24f040u: goto label_24f040;
        case 0x24f048u: goto label_24f048;
        case 0x24f050u: goto label_24f050;
        case 0x24f068u: goto label_24f068;
        case 0x24f090u: goto label_24f090;
        case 0x24f0b8u: goto label_24f0b8;
        case 0x24f0e0u: goto label_24f0e0;
        case 0x24f0f8u: goto label_24f0f8;
        case 0x24f118u: goto label_24f118;
        case 0x24f148u: goto label_24f148;
        case 0x24f160u: goto label_24f160;
        case 0x24f190u: goto label_24f190;
        case 0x24f1c0u: goto label_24f1c0;
        case 0x24f1e8u: goto label_24f1e8;
        case 0x24f214u: goto label_24f214;
        default: break;
    }

    ctx->pc = 0x24ec08u;

label_24ec08:
    // 0x24ec08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24ec08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24ec0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24ec0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24ec10: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24ec10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24ec14: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24ec14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24ec18: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x24ec18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ec1c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x24ec1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x24ec20: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x24ec20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ec24: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24ec24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24ec28: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x24ec28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ec2c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x24ec2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x24ec30: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24ec30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24ec34: 0x8dd1fff4  lw          $s1, -0xC($t6)
    ctx->pc = 0x24ec34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24ec38: 0x225782b  sltu        $t7, $s1, $a1
    ctx->pc = 0x24ec38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24ec3c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x24EC3Cu;
    {
        const bool branch_taken_0x24ec3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EC3Cu;
        // 0x24ec40: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ec3c) {
            ctx->pc = 0x24EC50u;
            goto label_24ec50;
        }
    }
    ctx->pc = 0x24EC44u;
    // 0x24ec44: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24ec44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24ec48: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x24EC48u;
    SET_GPR_U32(ctx, 31, 0x24EC50u);
    ctx->pc = 0x24EC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EC48u;
    // 0x24ec4c: 0x248437b8  addiu       $a0, $a0, 0x37B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x24EC48u, 0x24EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EC50u;
label_24ec50:
    // 0x24ec50: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x24ec50u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x24ec54: 0x8dcf7194  lw          $t7, 0x7194($t6)
    ctx->pc = 0x24ec54u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x377194u));
    // 0x24ec58: 0x1f27823  subu        $t7, $t7, $s2
    ctx->pc = 0x24ec58u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x24ec5c: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x24ec5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x24ec60: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x24EC60u;
    {
        const bool branch_taken_0x24ec60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ec60) {
            ctx->pc = 0x24EC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24EC60u;
            // 0x24ec64: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24EC78u;
            goto label_24ec78;
        }
    }
    ctx->pc = 0x24EC68u;
    // 0x24ec68: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24ec68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24ec6c: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x24EC6Cu;
    SET_GPR_U32(ctx, 31, 0x24EC74u);
    ctx->pc = 0x24EC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EC6Cu;
    // 0x24ec70: 0x248437b8  addiu       $a0, $a0, 0x37B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x24EC6Cu, 0x24EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EC74u;
label_24ec74:
    // 0x24ec74: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x24ec74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_24ec78:
    // 0x24ec78: 0x8caffffc  lw          $t7, -0x4($a1)
    ctx->pc = 0x24ec78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
    // 0x24ec7c: 0x1de0000a  bgtz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x24EC7Cu;
    {
        const bool branch_taken_0x24ec7c = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x24EC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EC7Cu;
        // 0x24ec80: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ec7c) {
            ctx->pc = 0x24ECA8u;
            goto label_24eca8;
        }
    }
    ctx->pc = 0x24EC84u;
    // 0x24ec84: 0x205782b  sltu        $t7, $s0, $a1
    ctx->pc = 0x24ec84u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24ec88: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24ec88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24ec8c: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x24EC8Cu;
    {
        const bool branch_taken_0x24ec8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ec8c) {
            ctx->pc = 0x24EC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24EC8Cu;
            // 0x24ec90: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24ECACu;
            goto label_24ecac;
        }
    }
    ctx->pc = 0x24EC94u;
    // 0x24ec94: 0xb17821  addu        $t7, $a1, $s1
    ctx->pc = 0x24ec94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x24ec98: 0x1f0782b  sltu        $t7, $t7, $s0
    ctx->pc = 0x24ec98u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x24ec9c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24ec9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24eca0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x24ECA0u;
    {
        const bool branch_taken_0x24eca0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ECA0u;
        // 0x24eca4: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eca0) {
            ctx->pc = 0x24ECB0u;
            goto label_24ecb0;
        }
    }
    ctx->pc = 0x24ECA8u;
label_24eca8:
    // 0x24eca8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x24eca8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24ecac:
    // 0x24ecac: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x24ecacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_24ecb0:
    // 0x24ecb0: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x24ECB0u;
    {
        const bool branch_taken_0x24ecb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ECB0u;
        // 0x24ecb4: 0x2124021  addu        $t0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ecb0) {
            ctx->pc = 0x24ECECu;
            goto label_24ecec;
        }
    }
    ctx->pc = 0x24ECB8u;
    // 0x24ecb8: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x24ecb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x24ecbc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24ecbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ecc0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24ecc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ecc4: 0xc09444e  jal         func_251138
    ctx->pc = 0x24ECC4u;
    SET_GPR_U32(ctx, 31, 0x24ECCCu);
    ctx->pc = 0x24ECC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ECC4u;
    // 0x24ecc8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251138u, 0x24ECC4u, 0x24ECCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ECCCu;
label_24eccc:
    // 0x24eccc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24ecccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ecd0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24ecd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24ecd4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24ecd4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ecd8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24ecd8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24ecdc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x24ecdcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24ece0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x24ece0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24ece4: 0x3e00008  jr          $ra
    ctx->pc = 0x24ECE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24ECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ECE4u;
        // 0x24ece8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24ECE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24ECECu;
label_24ecec:
    // 0x24ecec: 0x2058023  subu        $s0, $s0, $a1
    ctx->pc = 0x24ececu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x24ecf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24ecf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ecf4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24ecf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ecf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24ecf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ecfc: 0xc093516  jal         func_24D458
    ctx->pc = 0x24ECFCu;
    SET_GPR_U32(ctx, 31, 0x24ED04u);
    ctx->pc = 0x24ED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ECFCu;
    // 0x24ed00: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D458u, 0x24ECFCu, 0x24ED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ED04u;
label_24ed04:
    // 0x24ed04: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x24ed04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x24ed08: 0x1f02821  addu        $a1, $t7, $s0
    ctx->pc = 0x24ed08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x24ed0c: 0x1f38821  addu        $s1, $t7, $s3
    ctx->pc = 0x24ed0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x24ed10: 0xb27021  addu        $t6, $a1, $s2
    ctx->pc = 0x24ed10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x24ed14: 0x22e782b  sltu        $t7, $s1, $t6
    ctx->pc = 0x24ed14u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24ed18: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x24ED18u;
    {
        const bool branch_taken_0x24ed18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED18u;
        // 0x24ed1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ed18) {
            ctx->pc = 0x24ED34u;
            goto label_24ed34;
        }
    }
    ctx->pc = 0x24ED20u;
    // 0x24ed20: 0xb1782b  sltu        $t7, $a1, $s1
    ctx->pc = 0x24ed20u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x24ed24: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x24ED24u;
    {
        const bool branch_taken_0x24ed24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24ED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED24u;
        // 0x24ed28: 0x2258023  subu        $s0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ed24) {
            ctx->pc = 0x24ED48u;
            goto label_24ed48;
        }
    }
    ctx->pc = 0x24ED2Cu;
    // 0x24ed2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24ed2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ed30: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x24ed30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_24ed34:
    // 0x24ed34: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24ed34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_24ed38:
    // 0x24ed38: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24ED38u;
    SET_GPR_U32(ctx, 31, 0x24ED40u);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24ED38u, 0x24ED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ED40u;
label_24ed40:
    // 0x24ed40: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x24ED40u;
    {
        const bool branch_taken_0x24ed40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED40u;
        // 0x24ed44: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ed40) {
            ctx->pc = 0x24ECCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24eccc;
        }
    }
    ctx->pc = 0x24ED48u;
label_24ed48:
    // 0x24ed48: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24ED48u;
    SET_GPR_U32(ctx, 31, 0x24ED50u);
    ctx->pc = 0x24ED4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ED48u;
    // 0x24ed4c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24ED48u, 0x24ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ED50u;
label_24ed50:
    // 0x24ed50: 0x2503023  subu        $a2, $s2, $s0
    ctx->pc = 0x24ed50u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x24ed54: 0x2322821  addu        $a1, $s1, $s2
    ctx->pc = 0x24ed54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x24ed58: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x24ed58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x24ed5c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x24ED5Cu;
    {
        const bool branch_taken_0x24ed5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED5Cu;
        // 0x24ed60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ed5c) {
            ctx->pc = 0x24ED38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ed38;
        }
    }
    ctx->pc = 0x24ED64u;
    // 0x24ed64: 0x0  nop
    ctx->pc = 0x24ed64u;
    // NOP
label_24ed68:
    // 0x24ed68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24ed68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24ed6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24ed6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24ed70: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24ed70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24ed74: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24ed74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24ed78: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24ed78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ed7c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x24ed7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x24ed80: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x24ed80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ed84: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x24ed84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x24ed88: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24ed88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ed8c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24ed8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24ed90: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24ed90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ed94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24ed94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24ed98: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x24ed98u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24ed9c: 0x8d91fff4  lw          $s1, -0xC($t4)
    ctx->pc = 0x24ed9cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
    // 0x24eda0: 0x227782b  sltu        $t7, $s1, $a3
    ctx->pc = 0x24eda0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x24eda4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x24EDA4u;
    {
        const bool branch_taken_0x24eda4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EDA4u;
        // 0x24eda8: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eda4) {
            ctx->pc = 0x24EDBCu;
            goto label_24edbc;
        }
    }
    ctx->pc = 0x24EDACu;
    // 0x24edac: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24edacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24edb0: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x24EDB0u;
    SET_GPR_U32(ctx, 31, 0x24EDB8u);
    ctx->pc = 0x24EDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EDB0u;
    // 0x24edb4: 0x248437b8  addiu       $a0, $a0, 0x37B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x24EDB0u, 0x24EDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EDB8u;
label_24edb8:
    // 0x24edb8: 0x8e6c0000  lw          $t4, 0x0($s3)
    ctx->pc = 0x24edb8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_24edbc:
    // 0x24edbc: 0x8ead0000  lw          $t5, 0x0($s5)
    ctx->pc = 0x24edbcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x24edc0: 0x2307023  subu        $t6, $s1, $s0
    ctx->pc = 0x24edc0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x24edc4: 0x24e782b  sltu        $t7, $s2, $t6
    ctx->pc = 0x24edc4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24edc8: 0x1908021  addu        $s0, $t4, $s0
    ctx->pc = 0x24edc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
    // 0x24edcc: 0x8db1fff4  lw          $s1, -0xC($t5)
    ctx->pc = 0x24edccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x24edd0: 0x1cf900a  movz        $s2, $t6, $t7
    ctx->pc = 0x24edd0u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 14));
    // 0x24edd4: 0x234782b  sltu        $t7, $s1, $s4
    ctx->pc = 0x24edd4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x24edd8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x24EDD8u;
    {
        const bool branch_taken_0x24edd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EDD8u;
        // 0x24eddc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24edd8) {
            ctx->pc = 0x24EDECu;
            goto label_24edec;
        }
    }
    ctx->pc = 0x24EDE0u;
    // 0x24ede0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24ede0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24ede4: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x24EDE4u;
    SET_GPR_U32(ctx, 31, 0x24EDECu);
    ctx->pc = 0x24EDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EDE4u;
    // 0x24ede8: 0x248437b8  addiu       $a0, $a0, 0x37B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x24EDE4u, 0x24EDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EDECu;
label_24edec:
    // 0x24edec: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x24edecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x24edf0: 0x8dcf7194  lw          $t7, 0x7194($t6)
    ctx->pc = 0x24edf0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x377194u));
    // 0x24edf4: 0x1f27823  subu        $t7, $t7, $s2
    ctx->pc = 0x24edf4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x24edf8: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x24edf8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x24edfc: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x24EDFCu;
    {
        const bool branch_taken_0x24edfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x24edfc) {
            ctx->pc = 0x24EE00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24EDFCu;
            // 0x24ee00: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24EE14u;
            goto label_24ee14;
        }
    }
    ctx->pc = 0x24EE04u;
    // 0x24ee04: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24ee04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24ee08: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x24EE08u;
    SET_GPR_U32(ctx, 31, 0x24EE10u);
    ctx->pc = 0x24EE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EE08u;
    // 0x24ee0c: 0x248437b8  addiu       $a0, $a0, 0x37B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x24EE08u, 0x24EE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EE10u;
label_24ee10:
    // 0x24ee10: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x24ee10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_24ee14:
    // 0x24ee14: 0x8caffffc  lw          $t7, -0x4($a1)
    ctx->pc = 0x24ee14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
    // 0x24ee18: 0x1de0000a  bgtz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x24EE18u;
    {
        const bool branch_taken_0x24ee18 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x24EE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE18u;
        // 0x24ee1c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ee18) {
            ctx->pc = 0x24EE44u;
            goto label_24ee44;
        }
    }
    ctx->pc = 0x24EE20u;
    // 0x24ee20: 0x205782b  sltu        $t7, $s0, $a1
    ctx->pc = 0x24ee20u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24ee24: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24ee24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24ee28: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x24EE28u;
    {
        const bool branch_taken_0x24ee28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ee28) {
            ctx->pc = 0x24EE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24EE28u;
            // 0x24ee2c: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24EE48u;
            goto label_24ee48;
        }
    }
    ctx->pc = 0x24EE30u;
    // 0x24ee30: 0xb17821  addu        $t7, $a1, $s1
    ctx->pc = 0x24ee30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x24ee34: 0x1f0782b  sltu        $t7, $t7, $s0
    ctx->pc = 0x24ee34u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x24ee38: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24ee38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24ee3c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x24EE3Cu;
    {
        const bool branch_taken_0x24ee3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE3Cu;
        // 0x24ee40: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ee3c) {
            ctx->pc = 0x24EE4Cu;
            goto label_24ee4c;
        }
    }
    ctx->pc = 0x24EE44u;
label_24ee44:
    // 0x24ee44: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x24ee44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24ee48:
    // 0x24ee48: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x24ee48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_24ee4c:
    // 0x24ee4c: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x24EE4Cu;
    {
        const bool branch_taken_0x24ee4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE4Cu;
        // 0x24ee50: 0x2724021  addu        $t0, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ee4c) {
            ctx->pc = 0x24EE8Cu;
            goto label_24ee8c;
        }
    }
    ctx->pc = 0x24EE54u;
    // 0x24ee54: 0xb42821  addu        $a1, $a1, $s4
    ctx->pc = 0x24ee54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x24ee58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24ee58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ee5c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24ee5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ee60: 0xc09444e  jal         func_251138
    ctx->pc = 0x24EE60u;
    SET_GPR_U32(ctx, 31, 0x24EE68u);
    ctx->pc = 0x24EE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EE60u;
    // 0x24ee64: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251138u, 0x24EE60u, 0x24EE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EE68u;
label_24ee68:
    // 0x24ee68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24ee68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ee6c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24ee6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24ee70: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24ee70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ee74: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24ee74u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24ee78: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x24ee78u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24ee7c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x24ee7cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24ee80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24ee80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24ee84: 0x3e00008  jr          $ra
    ctx->pc = 0x24EE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE84u;
        // 0x24ee88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EE8Cu;
label_24ee8c:
    // 0x24ee8c: 0x2658023  subu        $s0, $s3, $a1
    ctx->pc = 0x24ee8cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x24ee90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24ee90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ee94: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24ee94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ee98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24ee98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ee9c: 0xc093516  jal         func_24D458
    ctx->pc = 0x24EE9Cu;
    SET_GPR_U32(ctx, 31, 0x24EEA4u);
    ctx->pc = 0x24EEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EE9Cu;
    // 0x24eea0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D458u, 0x24EE9Cu, 0x24EEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EEA4u;
label_24eea4:
    // 0x24eea4: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x24eea4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x24eea8: 0x1f02821  addu        $a1, $t7, $s0
    ctx->pc = 0x24eea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x24eeac: 0x1f48821  addu        $s1, $t7, $s4
    ctx->pc = 0x24eeacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x24eeb0: 0xb27021  addu        $t6, $a1, $s2
    ctx->pc = 0x24eeb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x24eeb4: 0x22e782b  sltu        $t7, $s1, $t6
    ctx->pc = 0x24eeb4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24eeb8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x24EEB8u;
    {
        const bool branch_taken_0x24eeb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEB8u;
        // 0x24eebc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eeb8) {
            ctx->pc = 0x24EED4u;
            goto label_24eed4;
        }
    }
    ctx->pc = 0x24EEC0u;
    // 0x24eec0: 0xb1782b  sltu        $t7, $a1, $s1
    ctx->pc = 0x24eec0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x24eec4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x24EEC4u;
    {
        const bool branch_taken_0x24eec4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEC4u;
        // 0x24eec8: 0x2258023  subu        $s0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eec4) {
            ctx->pc = 0x24EEE8u;
            goto label_24eee8;
        }
    }
    ctx->pc = 0x24EECCu;
    // 0x24eecc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24eeccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eed0: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x24eed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_24eed4:
    // 0x24eed4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24eed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_24eed8:
    // 0x24eed8: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24EED8u;
    SET_GPR_U32(ctx, 31, 0x24EEE0u);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24EED8u, 0x24EEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EEE0u;
label_24eee0:
    // 0x24eee0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x24EEE0u;
    {
        const bool branch_taken_0x24eee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEE0u;
        // 0x24eee4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eee0) {
            ctx->pc = 0x24EE68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ee68;
        }
    }
    ctx->pc = 0x24EEE8u;
label_24eee8:
    // 0x24eee8: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24EEE8u;
    SET_GPR_U32(ctx, 31, 0x24EEF0u);
    ctx->pc = 0x24EEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EEE8u;
    // 0x24eeec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24EEE8u, 0x24EEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EEF0u;
label_24eef0:
    // 0x24eef0: 0x2503023  subu        $a2, $s2, $s0
    ctx->pc = 0x24eef0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x24eef4: 0x2322821  addu        $a1, $s1, $s2
    ctx->pc = 0x24eef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x24eef8: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x24eef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x24eefc: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x24EEFCu;
    {
        const bool branch_taken_0x24eefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEFCu;
        // 0x24ef00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eefc) {
            ctx->pc = 0x24EED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24eed8;
        }
    }
    ctx->pc = 0x24EF04u;
    // 0x24ef04: 0x0  nop
    ctx->pc = 0x24ef04u;
    // NOP
label_24ef08:
    // 0x24ef08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24ef08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24ef0c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24ef0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24ef10: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x24ef10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x24ef14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24ef14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24ef18: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x24ef18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ef1c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24ef1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24ef20: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x24ef20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ef24: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24ef24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24ef28: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x24ef28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x24ef2c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24ef2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24ef30: 0x8cd00000  lw          $s0, 0x0($a2)
    ctx->pc = 0x24ef30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24ef34: 0x8df1fff4  lw          $s1, -0xC($t7)
    ctx->pc = 0x24ef34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x24ef38: 0x225782b  sltu        $t7, $s1, $a1
    ctx->pc = 0x24ef38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24ef3c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x24EF3Cu;
    {
        const bool branch_taken_0x24ef3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF3Cu;
        // 0x24ef40: 0x8e12fff4  lw          $s2, -0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ef3c) {
            ctx->pc = 0x24EF50u;
            goto label_24ef50;
        }
    }
    ctx->pc = 0x24EF44u;
    // 0x24ef44: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24ef44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24ef48: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x24EF48u;
    SET_GPR_U32(ctx, 31, 0x24EF50u);
    ctx->pc = 0x24EF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EF48u;
    // 0x24ef4c: 0x248437b8  addiu       $a0, $a0, 0x37B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x24EF48u, 0x24EF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EF50u;
label_24ef50:
    // 0x24ef50: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x24ef50u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x24ef54: 0x8dcf7194  lw          $t7, 0x7194($t6)
    ctx->pc = 0x24ef54u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x377194u));
    // 0x24ef58: 0x1f27823  subu        $t7, $t7, $s2
    ctx->pc = 0x24ef58u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x24ef5c: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x24ef5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x24ef60: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x24EF60u;
    {
        const bool branch_taken_0x24ef60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ef60) {
            ctx->pc = 0x24EF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24EF60u;
            // 0x24ef64: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24EF78u;
            goto label_24ef78;
        }
    }
    ctx->pc = 0x24EF68u;
    // 0x24ef68: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24ef68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24ef6c: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x24EF6Cu;
    SET_GPR_U32(ctx, 31, 0x24EF74u);
    ctx->pc = 0x24EF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EF6Cu;
    // 0x24ef70: 0x248437b8  addiu       $a0, $a0, 0x37B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x24EF6Cu, 0x24EF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EF74u;
label_24ef74:
    // 0x24ef74: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x24ef74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_24ef78:
    // 0x24ef78: 0x8caffffc  lw          $t7, -0x4($a1)
    ctx->pc = 0x24ef78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
    // 0x24ef7c: 0x1de0000a  bgtz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x24EF7Cu;
    {
        const bool branch_taken_0x24ef7c = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x24EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF7Cu;
        // 0x24ef80: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ef7c) {
            ctx->pc = 0x24EFA8u;
            goto label_24efa8;
        }
    }
    ctx->pc = 0x24EF84u;
    // 0x24ef84: 0x205782b  sltu        $t7, $s0, $a1
    ctx->pc = 0x24ef84u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24ef88: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24ef88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24ef8c: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x24EF8Cu;
    {
        const bool branch_taken_0x24ef8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ef8c) {
            ctx->pc = 0x24EF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24EF8Cu;
            // 0x24ef90: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24EFACu;
            goto label_24efac;
        }
    }
    ctx->pc = 0x24EF94u;
    // 0x24ef94: 0xb17821  addu        $t7, $a1, $s1
    ctx->pc = 0x24ef94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x24ef98: 0x1f0782b  sltu        $t7, $t7, $s0
    ctx->pc = 0x24ef98u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x24ef9c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24ef9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24efa0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x24EFA0u;
    {
        const bool branch_taken_0x24efa0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EFA0u;
        // 0x24efa4: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24efa0) {
            ctx->pc = 0x24EFB0u;
            goto label_24efb0;
        }
    }
    ctx->pc = 0x24EFA8u;
label_24efa8:
    // 0x24efa8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x24efa8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24efac:
    // 0x24efac: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x24efacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_24efb0:
    // 0x24efb0: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x24EFB0u;
    {
        const bool branch_taken_0x24efb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EFB0u;
        // 0x24efb4: 0x2124021  addu        $t0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24efb0) {
            ctx->pc = 0x24EFECu;
            goto label_24efec;
        }
    }
    ctx->pc = 0x24EFB8u;
    // 0x24efb8: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x24efb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x24efbc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24efbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24efc0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24efc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24efc4: 0xc09444e  jal         func_251138
    ctx->pc = 0x24EFC4u;
    SET_GPR_U32(ctx, 31, 0x24EFCCu);
    ctx->pc = 0x24EFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EFC4u;
    // 0x24efc8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251138u, 0x24EFC4u, 0x24EFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EFCCu;
label_24efcc:
    // 0x24efcc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24efccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24efd0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24efd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24efd4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24efd4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24efd8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24efd8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24efdc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x24efdcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24efe0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x24efe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24efe4: 0x3e00008  jr          $ra
    ctx->pc = 0x24EFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EFE4u;
        // 0x24efe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EFECu;
label_24efec:
    // 0x24efec: 0x2058023  subu        $s0, $s0, $a1
    ctx->pc = 0x24efecu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x24eff0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24eff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eff4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24eff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eff8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24eff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24effc: 0xc093516  jal         func_24D458
    ctx->pc = 0x24EFFCu;
    SET_GPR_U32(ctx, 31, 0x24F004u);
    ctx->pc = 0x24F000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EFFCu;
    // 0x24f000: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D458u, 0x24EFFCu, 0x24F004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F004u;
label_24f004:
    // 0x24f004: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x24f004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x24f008: 0x1f02821  addu        $a1, $t7, $s0
    ctx->pc = 0x24f008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x24f00c: 0x1f38821  addu        $s1, $t7, $s3
    ctx->pc = 0x24f00cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x24f010: 0xb27021  addu        $t6, $a1, $s2
    ctx->pc = 0x24f010u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x24f014: 0x22e782b  sltu        $t7, $s1, $t6
    ctx->pc = 0x24f014u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24f018: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x24F018u;
    {
        const bool branch_taken_0x24f018 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F018u;
        // 0x24f01c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f018) {
            ctx->pc = 0x24F034u;
            goto label_24f034;
        }
    }
    ctx->pc = 0x24F020u;
    // 0x24f020: 0xb1782b  sltu        $t7, $a1, $s1
    ctx->pc = 0x24f020u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x24f024: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x24F024u;
    {
        const bool branch_taken_0x24f024 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F024u;
        // 0x24f028: 0x2258023  subu        $s0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f024) {
            ctx->pc = 0x24F048u;
            goto label_24f048;
        }
    }
    ctx->pc = 0x24F02Cu;
    // 0x24f02c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24f02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f030: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x24f030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_24f034:
    // 0x24f034: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24f034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_24f038:
    // 0x24f038: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24F038u;
    SET_GPR_U32(ctx, 31, 0x24F040u);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24F038u, 0x24F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F040u;
label_24f040:
    // 0x24f040: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x24F040u;
    {
        const bool branch_taken_0x24f040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F040u;
        // 0x24f044: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f040) {
            ctx->pc = 0x24EFCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24efcc;
        }
    }
    ctx->pc = 0x24F048u;
label_24f048:
    // 0x24f048: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24F048u;
    SET_GPR_U32(ctx, 31, 0x24F050u);
    ctx->pc = 0x24F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F048u;
    // 0x24f04c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24F048u, 0x24F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F050u;
label_24f050:
    // 0x24f050: 0x2503023  subu        $a2, $s2, $s0
    ctx->pc = 0x24f050u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x24f054: 0x2322821  addu        $a1, $s1, $s2
    ctx->pc = 0x24f054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x24f058: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x24f058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x24f05c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x24F05Cu;
    {
        const bool branch_taken_0x24f05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F05Cu;
        // 0x24f060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f05c) {
            ctx->pc = 0x24F038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f038;
        }
    }
    ctx->pc = 0x24F064u;
    // 0x24f064: 0x0  nop
    ctx->pc = 0x24f064u;
    // NOP
label_24f068:
    // 0x24f068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f06c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24f06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24f070: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f074: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f078: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24f078u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f07c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24f07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24f080: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x24f080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f084: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24f084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f088: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24F088u;
    SET_GPR_U32(ctx, 31, 0x24F090u);
    ctx->pc = 0x24F08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F088u;
    // 0x24f08c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24F088u, 0x24F090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F090u;
label_24f090:
    // 0x24f090: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24f090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f094: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24f094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24f098: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24f098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f09c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24f09cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f0a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24f0a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f0a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24f0a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f0a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24f0a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f0ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24f0acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f0b0: 0x8093b02  j           func_24EC08
    ctx->pc = 0x24F0B0u;
    ctx->pc = 0x24F0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F0B0u;
    // 0x24f0b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EC08u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_24ec08;
    ctx->pc = 0x24F0B8u;
label_24f0b8:
    // 0x24f0b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f0bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f0c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f0c4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24f0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24f0c8: 0x78600  sll         $s0, $a3, 24
    ctx->pc = 0x24f0c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x24f0cc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24f0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24f0d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24f0d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f0d4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x24f0d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f0d8: 0xc0934c2  jal         func_24D308
    ctx->pc = 0x24F0D8u;
    SET_GPR_U32(ctx, 31, 0x24F0E0u);
    ctx->pc = 0x24F0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F0D8u;
    // 0x24f0dc: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x24F0D8u, 0x24F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F0E0u;
label_24f0e0:
    // 0x24f0e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24f0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f0e4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24f0e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f0e8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x24f0e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f0ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24f0ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f0f0: 0xc093dc6  jal         func_24F718
    ctx->pc = 0x24F0F0u;
    SET_GPR_U32(ctx, 31, 0x24F0F8u);
    ctx->pc = 0x24F0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F0F0u;
    // 0x24f0f4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F718u, 0x24F0F0u, 0x24F0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F0F8u;
label_24f0f8:
    // 0x24f0f8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24f0f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f0fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24f0fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f100: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24f100u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f104: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24f104u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f108: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24f108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24f10c: 0x3e00008  jr          $ra
    ctx->pc = 0x24F10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F10Cu;
        // 0x24f110: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F114u;
    // 0x24f114: 0x0  nop
    ctx->pc = 0x24f114u;
    // NOP
label_24f118:
    // 0x24f118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f11c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24f11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24f120: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f124: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f128: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24f128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24f12c: 0x68600  sll         $s0, $a2, 24
    ctx->pc = 0x24f12cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x24f130: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x24f130u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x24f134: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24f134u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24f138: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24f138u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f13c: 0xaf8823  subu        $s1, $a1, $t7
    ctx->pc = 0x24f13cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x24f140: 0xc0934c2  jal         func_24D308
    ctx->pc = 0x24F140u;
    SET_GPR_U32(ctx, 31, 0x24F148u);
    ctx->pc = 0x24F144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F140u;
    // 0x24f144: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x24F140u, 0x24F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F148u;
label_24f148:
    // 0x24f148: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24f148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f14c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x24f14cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f150: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24f150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f154: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24f154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f158: 0xc093dc6  jal         func_24F718
    ctx->pc = 0x24F158u;
    SET_GPR_U32(ctx, 31, 0x24F160u);
    ctx->pc = 0x24F15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F158u;
    // 0x24f15c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F718u, 0x24F158u, 0x24F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F160u;
label_24f160:
    // 0x24f160: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x24f160u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x24f164: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x24f164u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f168: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24f168u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f16c: 0x1d18821  addu        $s1, $t6, $s1
    ctx->pc = 0x24f16cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x24f170: 0xadcffffc  sw          $t7, -0x4($t6)
    ctx->pc = 0x24f170u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 15));
    // 0x24f174: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24f174u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f178: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24f178u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f17c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24f17cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f180: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24f180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24f184: 0x3e00008  jr          $ra
    ctx->pc = 0x24F184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F184u;
        // 0x24f188: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F18Cu;
    // 0x24f18c: 0x0  nop
    ctx->pc = 0x24f18cu;
    // NOP
label_24f190:
    // 0x24f190: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f194: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24f194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24f198: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f19c: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x24f19cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24f1a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f1a4: 0x1e0382d  daddu       $a3, $t7, $zero
    ctx->pc = 0x24f1a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f1a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f1ac: 0xaf8023  subu        $s0, $a1, $t7
    ctx->pc = 0x24f1acu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x24f1b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24f1b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f1b4: 0x1e0402d  daddu       $t0, $t7, $zero
    ctx->pc = 0x24f1b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f1b8: 0xc094378  jal         func_250DE0
    ctx->pc = 0x24F1B8u;
    SET_GPR_U32(ctx, 31, 0x24F1C0u);
    ctx->pc = 0x24F1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F1B8u;
    // 0x24f1bc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250DE0u, 0x24F1B8u, 0x24F1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F1C0u;
label_24f1c0:
    // 0x24f1c0: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x24f1c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24f1c4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x24f1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f1c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f1cc: 0x1d08021  addu        $s0, $t6, $s0
    ctx->pc = 0x24f1ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x24f1d0: 0xadcffffc  sw          $t7, -0x4($t6)
    ctx->pc = 0x24f1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 15));
    // 0x24f1d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24f1d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f1d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24f1d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f1dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24f1dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f1e0: 0x3e00008  jr          $ra
    ctx->pc = 0x24F1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F1E0u;
        // 0x24f1e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F1E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F1E8u;
label_24f1e8:
    // 0x24f1e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f1ec: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24f1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24f1f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f1f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24f1f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f1f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f1fc: 0x1e0382d  daddu       $a3, $t7, $zero
    ctx->pc = 0x24f1fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f200: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f204: 0xaf8023  subu        $s0, $a1, $t7
    ctx->pc = 0x24f204u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x24f208: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24f208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f20c: 0xc094378  jal         func_250DE0
    ctx->pc = 0x24F20Cu;
    SET_GPR_U32(ctx, 31, 0x24F214u);
    ctx->pc = 0x24F210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F20Cu;
    // 0x24f210: 0x1e0402d  daddu       $t0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250DE0u, 0x24F20Cu, 0x24F214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F214u;
label_24f214:
    // 0x24f214: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x24f214u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24f218: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x24f218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f21c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f220: 0x1d08021  addu        $s0, $t6, $s0
    ctx->pc = 0x24f220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x24f224: 0xadcffffc  sw          $t7, -0x4($t6)
    ctx->pc = 0x24f224u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 15));
    // 0x24f228: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24f228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f22c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24f22cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f230: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24f230u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f234: 0x3e00008  jr          $ra
    ctx->pc = 0x24F234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F234u;
        // 0x24f238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F23Cu;
    // 0x24f23c: 0x0  nop
    ctx->pc = 0x24f23cu;
    // NOP
    ctx->pc = 0x24f240u;
}
