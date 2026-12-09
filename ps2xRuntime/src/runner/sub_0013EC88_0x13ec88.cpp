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

// Function: sub_0013EC88
// Address: 0x13ec88 - 0x13ef30
void sub_0013EC88_0x13ec88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013EC88_0x13ec88");
#endif

    switch (ctx->pc) {
        case 0x13ece8u: goto label_13ece8;
        case 0x13ed54u: goto label_13ed54;
        case 0x13ed68u: goto label_13ed68;
        case 0x13ed6cu: goto label_13ed6c;
        case 0x13ed98u: goto label_13ed98;
        case 0x13edc4u: goto label_13edc4;
        case 0x13edccu: goto label_13edcc;
        case 0x13eddcu: goto label_13eddc;
        case 0x13ee68u: goto label_13ee68;
        case 0x13ee70u: goto label_13ee70;
        case 0x13eeacu: goto label_13eeac;
        case 0x13eeccu: goto label_13eecc;
        case 0x13ef04u: goto label_13ef04;
        case 0x13ef28u: goto label_13ef28;
        default: break;
    }

    ctx->pc = 0x13ec88u;

    // 0x13ec88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x13ec88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x13ec8c: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13ec8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13ec90: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x13ec90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x13ec94: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x13ec94u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ec98: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x13ec98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x13ec9c: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x13ec9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
    // 0x13eca0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13eca0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eca4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x13eca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x13eca8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x13eca8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ecac: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x13ecacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x13ecb0: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x13ecb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x13ecb4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x13ecb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x13ecb8: 0xe7b40068  swc1        $f20, 0x68($sp)
    ctx->pc = 0x13ecb8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x13ecbc: 0x11e0002b  beqz        $t7, . + 4 + (0x2B << 2)
    ctx->pc = 0x13ECBCu;
    {
        const bool branch_taken_0x13ecbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ECBCu;
        // 0x13ecc0: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ecbc) {
            ctx->pc = 0x13ED6Cu;
            goto label_13ed6c;
        }
    }
    ctx->pc = 0x13ECC4u;
    // 0x13ecc4: 0x91ef0048  lbu         $t7, 0x48($t7)
    ctx->pc = 0x13ecc4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x13ecc8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x13ECC8u;
    {
        const bool branch_taken_0x13ecc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ecc8) {
            ctx->pc = 0x13ECD8u;
            goto label_13ecd8;
        }
    }
    ctx->pc = 0x13ECD0u;
    // 0x13ecd0: 0x10c00027  beqz        $a2, . + 4 + (0x27 << 2)
    ctx->pc = 0x13ECD0u;
    {
        const bool branch_taken_0x13ecd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x13ECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ECD0u;
        // 0x13ecd4: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ecd0) {
            ctx->pc = 0x13ED70u;
            goto label_13ed70;
        }
    }
    ctx->pc = 0x13ECD8u;
label_13ecd8:
    // 0x13ecd8: 0x6600024  bltz        $s3, . + 4 + (0x24 << 2)
    ctx->pc = 0x13ECD8u;
    {
        const bool branch_taken_0x13ecd8 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x13ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ECD8u;
        // 0x13ecdc: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ecd8) {
            ctx->pc = 0x13ED6Cu;
            goto label_13ed6c;
        }
    }
    ctx->pc = 0x13ECE0u;
    // 0x13ece0: 0xc04fe4c  jal         func_13F930
    ctx->pc = 0x13ECE0u;
    SET_GPR_U32(ctx, 31, 0x13ECE8u);
    ctx->pc = 0x13ECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ECE0u;
    // 0x13ece4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F930u, 0x13ECE0u, 0x13ECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ECE8u;
label_13ece8:
    // 0x13ece8: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13ECE8u;
    {
        const bool branch_taken_0x13ece8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x13ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ECE8u;
        // 0x13ecec: 0x8f8c8c08  lw          $t4, -0x73F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ece8) {
            ctx->pc = 0x13ECFCu;
            goto label_13ecfc;
        }
    }
    ctx->pc = 0x13ECF0u;
    // 0x13ecf0: 0x918f0058  lbu         $t7, 0x58($t4)
    ctx->pc = 0x13ecf0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 88)));
    // 0x13ecf4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x13ECF4u;
    {
        const bool branch_taken_0x13ecf4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13ECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ECF4u;
        // 0x13ecf8: 0x11a080  sll         $s4, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ecf4) {
            ctx->pc = 0x13ED18u;
            goto label_13ed18;
        }
    }
    ctx->pc = 0x13ECFCu;
label_13ecfc:
    // 0x13ecfc: 0x11a080  sll         $s4, $s1, 2
    ctx->pc = 0x13ecfcu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x13ed00: 0x28c7821  addu        $t7, $s4, $t4
    ctx->pc = 0x13ed00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 12)));
    // 0x13ed04: 0x8dee00ac  lw          $t6, 0xAC($t7)
    ctx->pc = 0x13ed04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
    // 0x13ed08: 0x5c00018  bltz        $t6, . + 4 + (0x18 << 2)
    ctx->pc = 0x13ED08u;
    {
        const bool branch_taken_0x13ed08 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x13ED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED08u;
        // 0x13ed0c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ed08) {
            ctx->pc = 0x13ED6Cu;
            goto label_13ed6c;
        }
    }
    ctx->pc = 0x13ED10u;
    // 0x13ed10: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x13ED10u;
    {
        const bool branch_taken_0x13ed10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED10u;
        // 0x13ed14: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ed10) {
            ctx->pc = 0x13ED70u;
            goto label_13ed70;
        }
    }
    ctx->pc = 0x13ED18u;
label_13ed18:
    // 0x13ed18: 0x1a200022  blez        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x13ED18u;
    {
        const bool branch_taken_0x13ed18 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x13ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED18u;
        // 0x13ed1c: 0x3c0f0028  lui         $t7, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ed18) {
            ctx->pc = 0x13EDA4u;
            goto label_13eda4;
        }
    }
    ctx->pc = 0x13ED20u;
    // 0x13ed20: 0x918f0058  lbu         $t7, 0x58($t4)
    ctx->pc = 0x13ed20u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 88)));
    // 0x13ed24: 0x15e0001c  bnez        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x13ED24u;
    {
        const bool branch_taken_0x13ed24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13ED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED24u;
        // 0x13ed28: 0x28c7021  addu        $t6, $s4, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ed24) {
            ctx->pc = 0x13ED98u;
            goto label_13ed98;
        }
    }
    ctx->pc = 0x13ED2Cu;
    // 0x13ed2c: 0x28c7821  addu        $t7, $s4, $t4
    ctx->pc = 0x13ed2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 12)));
    // 0x13ed30: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13ed30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13ed34: 0xadf300cc  sw          $s3, 0xCC($t7)
    ctx->pc = 0x13ed34u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 204), GPR_U32(ctx, 19));
    // 0x13ed38: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x13ed38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ed3c: 0x2484f608  addiu       $a0, $a0, -0x9F8
    ctx->pc = 0x13ed3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964744));
    // 0x13ed40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13ed40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ed44: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x13ed44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x13ed48: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x13ed48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ed4c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13ED4Cu;
    SET_GPR_U32(ctx, 31, 0x13ED54u);
    ctx->pc = 0x13ED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ED4Cu;
    // 0x13ed50: 0x8de77990  lw          $a3, 0x7990($t7) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 31120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13ED4Cu, 0x13ED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ED54u;
label_13ed54:
    // 0x13ed54: 0x8f848c08  lw          $a0, -0x73F8($gp)
    ctx->pc = 0x13ed54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13ed58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13ed58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ed5c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x13ed5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ed60: 0xc08942a  jal         func_2250A8
    ctx->pc = 0x13ED60u;
    SET_GPR_U32(ctx, 31, 0x13ED68u);
    ctx->pc = 0x13ED64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ED60u;
    // 0x13ed64: 0x248400ec  addiu       $a0, $a0, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2250A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2250A8u, 0x13ED60u, 0x13ED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ED68u;
label_13ed68:
    // 0x13ed68: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x13ed68u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13ed6c:
    // 0x13ed6c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x13ed6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13ed70:
    // 0x13ed70: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x13ed70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ed74: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x13ed74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13ed78: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x13ed78u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13ed7c: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x13ed7cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x13ed80: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x13ed80u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13ed84: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x13ed84u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x13ed88: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x13ed88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13ed8c: 0xc7b40068  lwc1        $f20, 0x68($sp)
    ctx->pc = 0x13ed8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x13ed90: 0x3e00008  jr          $ra
    ctx->pc = 0x13ED90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED90u;
        // 0x13ed94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13ED90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13ED98u;
label_13ed98:
    // 0x13ed98: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13ed98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13ed9c: 0xadcf00cc  sw          $t7, 0xCC($t6)
    ctx->pc = 0x13ed9cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 204), GPR_U32(ctx, 15));
    // 0x13eda0: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x13eda0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
label_13eda4:
    // 0x13eda4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13eda4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13eda8: 0x8de77990  lw          $a3, 0x7990($t7)
    ctx->pc = 0x13eda8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 31120)));
    // 0x13edac: 0x2484f628  addiu       $a0, $a0, -0x9D8
    ctx->pc = 0x13edacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964776));
    // 0x13edb0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x13edb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13edb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13edb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13edb8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x13edb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13edbc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13EDBCu;
    SET_GPR_U32(ctx, 31, 0x13EDC4u);
    ctx->pc = 0x13EDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EDBCu;
    // 0x13edc0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13EDBCu, 0x13EDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EDC4u;
label_13edc4:
    // 0x13edc4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13edc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13edc8: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13edc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
label_13edcc:
    // 0x13edcc: 0x8de40178  lw          $a0, 0x178($t7)
    ctx->pc = 0x13edccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 376)));
    // 0x13edd0: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x13edd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x13edd4: 0xc06049e  jal         func_181278
    ctx->pc = 0x13EDD4u;
    SET_GPR_U32(ctx, 31, 0x13EDDCu);
    ctx->pc = 0x13EDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EDD4u;
    // 0x13edd8: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181278u, 0x13EDD4u, 0x13EDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EDDCu;
label_13eddc:
    // 0x13eddc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13EDDCu;
    {
        const bool branch_taken_0x13eddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EDDCu;
        // 0x13ede0: 0x8f8c8c08  lw          $t4, -0x73F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eddc) {
            ctx->pc = 0x13EDF8u;
            goto label_13edf8;
        }
    }
    ctx->pc = 0x13EDE4u;
    // 0x13ede4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x13ede4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13ede8: 0x2a4f0010  slti        $t7, $s2, 0x10
    ctx->pc = 0x13ede8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x13edec: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13EDECu;
    {
        const bool branch_taken_0x13edec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EDECu;
        // 0x13edf0: 0x8f8f8c08  lw          $t7, -0x73F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13edec) {
            ctx->pc = 0x13EDCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13edcc;
        }
    }
    ctx->pc = 0x13EDF4u;
    // 0x13edf4: 0x8f8c8c08  lw          $t4, -0x73F8($gp)
    ctx->pc = 0x13edf4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
label_13edf8:
    // 0x13edf8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13edf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13edfc: 0xc5940044  lwc1        $f20, 0x44($t4)
    ctx->pc = 0x13edfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x13ee00: 0x16af000a  bne         $s5, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x13EE00u;
    {
        const bool branch_taken_0x13ee00 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x13EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EE00u;
        // 0x13ee04: 0x180702d  daddu       $t6, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ee00) {
            ctx->pc = 0x13EE2Cu;
            goto label_13ee2c;
        }
    }
    ctx->pc = 0x13EE08u;
    // 0x13ee08: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x13ee08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x13ee0c: 0x25efa79c  addiu       $t7, $t7, -0x5864
    ctx->pc = 0x13ee0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944668));
    // 0x13ee10: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x13ee10u;
    { uint32_t bits = FAST_READ32(0x37A79Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13ee14: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x13ee14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13ee18: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x13EE18u;
    {
        const bool branch_taken_0x13ee18 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x13EE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EE18u;
        // 0x13ee1c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ee18) {
            ctx->pc = 0x13EE24u;
            goto label_13ee24;
        }
    }
    ctx->pc = 0x13EE20u;
    // 0x13ee20: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x13ee20u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_13ee24:
    // 0x13ee24: 0xe5c00044  swc1        $f0, 0x44($t6)
    ctx->pc = 0x13ee24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 68), bits); }
    // 0x13ee28: 0x8f8c8c08  lw          $t4, -0x73F8($gp)
    ctx->pc = 0x13ee28u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
label_13ee2c:
    // 0x13ee2c: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x13ee2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x13ee30: 0x164f000f  bne         $s2, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x13EE30u;
    {
        const bool branch_taken_0x13ee30 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x13EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EE30u;
        // 0x13ee34: 0x28c7821  addu        $t7, $s4, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ee30) {
            ctx->pc = 0x13EE70u;
            goto label_13ee70;
        }
    }
    ctx->pc = 0x13EE38u;
    // 0x13ee38: 0x8d8d00a8  lw          $t5, 0xA8($t4)
    ctx->pc = 0x13ee38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 168)));
    // 0x13ee3c: 0x8dee00ac  lw          $t6, 0xAC($t7)
    ctx->pc = 0x13ee3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
    // 0x13ee40: 0x3265ffff  andi        $a1, $s3, 0xFFFF
    ctx->pc = 0x13ee40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x13ee44: 0xc58c0044  lwc1        $f12, 0x44($t4)
    ctx->pc = 0x13ee44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13ee48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13ee48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee4c: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x13ee4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x13ee50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13ee50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee54: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x13ee54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x13ee58: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x13ee58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee5c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x13ee5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x13ee60: 0xc060412  jal         func_181048
    ctx->pc = 0x13EE60u;
    SET_GPR_U32(ctx, 31, 0x13EE68u);
    ctx->pc = 0x13EE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EE60u;
    // 0x13ee64: 0x95c40050  lhu         $a0, 0x50($t6) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181048u, 0x13EE60u, 0x13EE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EE68u;
label_13ee68:
    // 0x13ee68: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x13EE68u;
    {
        const bool branch_taken_0x13ee68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EE68u;
        // 0x13ee6c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ee68) {
            ctx->pc = 0x13ED6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ed6c;
        }
    }
    ctx->pc = 0x13EE70u;
label_13ee70:
    // 0x13ee70: 0x8d8d00a8  lw          $t5, 0xA8($t4)
    ctx->pc = 0x13ee70u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 168)));
    // 0x13ee74: 0x8dee00ac  lw          $t6, 0xAC($t7)
    ctx->pc = 0x13ee74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
    // 0x13ee78: 0x24100024  addiu       $s0, $zero, 0x24
    ctx->pc = 0x13ee78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x13ee7c: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x13ee7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x13ee80: 0x8d880178  lw          $t0, 0x178($t4)
    ctx->pc = 0x13ee80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 376)));
    // 0x13ee84: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x13ee84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x13ee88: 0xc58c0044  lwc1        $f12, 0x44($t4)
    ctx->pc = 0x13ee88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13ee8c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x13ee8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x13ee90: 0x3265ffff  andi        $a1, $s3, 0xFFFF
    ctx->pc = 0x13ee90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x13ee94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13ee94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13ee98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee9c: 0x1104021  addu        $t0, $t0, $s0
    ctx->pc = 0x13ee9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x13eea0: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x13eea0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x13eea4: 0xc060412  jal         func_181048
    ctx->pc = 0x13EEA4u;
    SET_GPR_U32(ctx, 31, 0x13EEACu);
    ctx->pc = 0x13EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EEA4u;
    // 0x13eea8: 0x95c40050  lhu         $a0, 0x50($t6) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181048u, 0x13EEA4u, 0x13EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EEACu;
label_13eeac:
    // 0x13eeac: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13eeacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13eeb0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x13eeb0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eeb4: 0x8dee0178  lw          $t6, 0x178($t7)
    ctx->pc = 0x13eeb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 376)));
    // 0x13eeb8: 0x25e800ec  addiu       $t0, $t7, 0xEC
    ctx->pc = 0x13eeb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 236));
    // 0x13eebc: 0x100682d  daddu       $t5, $t0, $zero
    ctx->pc = 0x13eebcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eec0: 0x20e8021  addu        $s0, $s0, $t6
    ctx->pc = 0x13eec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x13eec4: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x13eec4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13eec8: 0xade900ec  sw          $t1, 0xEC($t7)
    ctx->pc = 0x13eec8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 236), GPR_U32(ctx, 9));
label_13eecc:
    // 0x13eecc: 0xc5100  sll         $t2, $t4, 4
    ctx->pc = 0x13eeccu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x13eed0: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x13eed0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x13eed4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x13eed4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x13eed8: 0x15f10004  bne         $t7, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13EED8u;
    {
        const bool branch_taken_0x13eed8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x13EEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EED8u;
        // 0x13eedc: 0x298b0008  slti        $t3, $t4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eed8) {
            ctx->pc = 0x13EEECu;
            goto label_13eeec;
        }
    }
    ctx->pc = 0x13EEE0u;
    // 0x13eee0: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x13eee0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x13eee4: 0x11f30002  beq         $t7, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x13EEE4u;
    {
        const bool branch_taken_0x13eee4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        ctx->pc = 0x13EEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EEE4u;
        // 0x13eee8: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eee4) {
            ctx->pc = 0x13EEF0u;
            goto label_13eef0;
        }
    }
    ctx->pc = 0x13EEECu;
label_13eeec:
    // 0x13eeec: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x13eeecu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13eef0:
    // 0x13eef0: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x13eef0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x13eef4: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x13EEF4u;
    {
        const bool branch_taken_0x13eef4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EEF4u;
        // 0x13eef8: 0x1487821  addu        $t7, $t2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eef4) {
            ctx->pc = 0x13EF28u;
            goto label_13ef28;
        }
    }
    ctx->pc = 0x13EEFCu;
    // 0x13eefc: 0x1560fff3  bnez        $t3, . + 4 + (-0xD << 2)
    ctx->pc = 0x13EEFCu;
    {
        const bool branch_taken_0x13eefc = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EEFCu;
        // 0x13ef00: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eefc) {
            ctx->pc = 0x13EECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13eecc;
        }
    }
    ctx->pc = 0x13EF04u;
label_13ef04:
    // 0x13ef04: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13ef04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13ef08: 0x240d0024  addiu       $t5, $zero, 0x24
    ctx->pc = 0x13ef08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x13ef0c: 0x24d6818  mult        $t5, $s2, $t5
    ctx->pc = 0x13ef0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x13ef10: 0xe5f40044  swc1        $f20, 0x44($t7)
    ctx->pc = 0x13ef10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 68), bits); }
    // 0x13ef14: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13ef14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13ef18: 0x8dcf0178  lw          $t7, 0x178($t6)
    ctx->pc = 0x13ef18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 376)));
    // 0x13ef1c: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x13ef1cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x13ef20: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x13EF20u;
    {
        const bool branch_taken_0x13ef20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EF20u;
        // 0x13ef24: 0x8dad0008  lw          $t5, 0x8($t5) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ef20) {
            ctx->pc = 0x13ED6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ed6c;
        }
    }
    ctx->pc = 0x13EF28u;
label_13ef28:
    // 0x13ef28: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x13EF28u;
    {
        const bool branch_taken_0x13ef28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EF28u;
        // 0x13ef2c: 0xade90010  sw          $t1, 0x10($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ef28) {
            ctx->pc = 0x13EF04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ef04;
        }
    }
    ctx->pc = 0x13EF30u;
}
