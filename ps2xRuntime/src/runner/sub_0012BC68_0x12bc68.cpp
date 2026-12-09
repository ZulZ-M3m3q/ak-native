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

// Function: sub_0012BC68
// Address: 0x12bc68 - 0x12c2e8
void sub_0012BC68_0x12bc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012BC68_0x12bc68");
#endif

    switch (ctx->pc) {
        case 0x12bcb4u: goto label_12bcb4;
        case 0x12bcc8u: goto label_12bcc8;
        case 0x12bcfcu: goto label_12bcfc;
        case 0x12bd08u: goto label_12bd08;
        case 0x12bd20u: goto label_12bd20;
        case 0x12bd28u: goto label_12bd28;
        case 0x12bd2cu: goto label_12bd2c;
        case 0x12bd70u: goto label_12bd70;
        case 0x12bd7cu: goto label_12bd7c;
        case 0x12bda8u: goto label_12bda8;
        case 0x12bdb0u: goto label_12bdb0;
        case 0x12bdbcu: goto label_12bdbc;
        case 0x12bdc0u: goto label_12bdc0;
        case 0x12bdd4u: goto label_12bdd4;
        case 0x12bdecu: goto label_12bdec;
        case 0x12bdf4u: goto label_12bdf4;
        case 0x12be00u: goto label_12be00;
        case 0x12be0cu: goto label_12be0c;
        case 0x12be18u: goto label_12be18;
        case 0x12beb8u: goto label_12beb8;
        case 0x12bec0u: goto label_12bec0;
        case 0x12bed0u: goto label_12bed0;
        case 0x12bee0u: goto label_12bee0;
        case 0x12bf00u: goto label_12bf00;
        case 0x12bf24u: goto label_12bf24;
        case 0x12bf38u: goto label_12bf38;
        case 0x12bf54u: goto label_12bf54;
        case 0x12bf68u: goto label_12bf68;
        case 0x12bf84u: goto label_12bf84;
        case 0x12bf98u: goto label_12bf98;
        case 0x12bfa0u: goto label_12bfa0;
        case 0x12bfbcu: goto label_12bfbc;
        case 0x12bfccu: goto label_12bfcc;
        case 0x12bfdcu: goto label_12bfdc;
        case 0x12bfe4u: goto label_12bfe4;
        case 0x12c000u: goto label_12c000;
        case 0x12c008u: goto label_12c008;
        case 0x12c024u: goto label_12c024;
        case 0x12c02cu: goto label_12c02c;
        case 0x12c064u: goto label_12c064;
        case 0x12c0acu: goto label_12c0ac;
        case 0x12c0e4u: goto label_12c0e4;
        case 0x12c11cu: goto label_12c11c;
        case 0x12c170u: goto label_12c170;
        case 0x12c190u: goto label_12c190;
        case 0x12c1c4u: goto label_12c1c4;
        case 0x12c1f0u: goto label_12c1f0;
        case 0x12c1f8u: goto label_12c1f8;
        case 0x12c200u: goto label_12c200;
        case 0x12c20cu: goto label_12c20c;
        case 0x12c250u: goto label_12c250;
        case 0x12c278u: goto label_12c278;
        case 0x12c284u: goto label_12c284;
        case 0x12c290u: goto label_12c290;
        case 0x12c29cu: goto label_12c29c;
        case 0x12c2dcu: goto label_12c2dc;
        default: break;
    }

    ctx->pc = 0x12bc68u;

    // 0x12bc68: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x12bc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x12bc6c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12bc6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12bc70: 0xffb40130  sd          $s4, 0x130($sp)
    ctx->pc = 0x12bc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 20));
    // 0x12bc74: 0xffb60140  sd          $s6, 0x140($sp)
    ctx->pc = 0x12bc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 22));
    // 0x12bc78: 0xffb70148  sd          $s7, 0x148($sp)
    ctx->pc = 0x12bc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 23));
    // 0x12bc7c: 0xffbe0150  sd          $fp, 0x150($sp)
    ctx->pc = 0x12bc7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 30));
    // 0x12bc80: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x12bc80u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bc84: 0xffb00110  sd          $s0, 0x110($sp)
    ctx->pc = 0x12bc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 16));
    // 0x12bc88: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x12bc88u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bc8c: 0xffb10118  sd          $s1, 0x118($sp)
    ctx->pc = 0x12bc8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 17));
    // 0x12bc90: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x12bc90u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bc94: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x12bc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x12bc98: 0xffb30128  sd          $s3, 0x128($sp)
    ctx->pc = 0x12bc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 19));
    // 0x12bc9c: 0xffb50138  sd          $s5, 0x138($sp)
    ctx->pc = 0x12bc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 21));
    // 0x12bca0: 0xffbf0158  sd          $ra, 0x158($sp)
    ctx->pc = 0x12bca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 31));
    // 0x12bca4: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x12bca4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x12bca8: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12bca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12bcac: 0x25f40020  addiu       $s4, $t7, 0x20
    ctx->pc = 0x12bcacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x12bcb0: 0x8e8f0068  lw          $t7, 0x68($s4)
    ctx->pc = 0x12bcb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
label_12bcb4:
    // 0x12bcb4: 0x24150020  addiu       $s5, $zero, 0x20
    ctx->pc = 0x12bcb4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x12bcb8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x12bcb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bcbc: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x12bcbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bcc0: 0xc049150  jal         func_124540
    ctx->pc = 0x12BCC0u;
    SET_GPR_U32(ctx, 31, 0x12BCC8u);
    ctx->pc = 0x12BCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BCC0u;
    // 0x12bcc4: 0xfa80a  movz        $s5, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124540u, 0x12BCC0u, 0x12BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BCC8u;
label_12bcc8:
    // 0x12bcc8: 0x167880  sll         $t7, $s6, 2
    ctx->pc = 0x12bcc8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x12bccc: 0x1f77821  addu        $t7, $t7, $s7
    ctx->pc = 0x12bcccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 23)));
    // 0x12bcd0: 0x8def0140  lw          $t7, 0x140($t7)
    ctx->pc = 0x12bcd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
    // 0x12bcd4: 0x2dee0013  sltiu       $t6, $t7, 0x13
    ctx->pc = 0x12bcd4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x12bcd8: 0x11c00079  beqz        $t6, . + 4 + (0x79 << 2)
    ctx->pc = 0x12BCD8u;
    {
        const bool branch_taken_0x12bcd8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BCD8u;
        // 0x12bcdc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bcd8) {
            ctx->pc = 0x12BEC0u;
            goto label_12bec0;
        }
    }
    ctx->pc = 0x12BCE0u;
    // 0x12bce0: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x12bce0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x12bce4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x12bce4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x12bce8: 0x25cea9c8  addiu       $t6, $t6, -0x5638
    ctx->pc = 0x12bce8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945224));
    // 0x12bcec: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12bcecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x12bcf0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12bcf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x12bcf4: 0x1a00008  jr          $t5
    ctx->pc = 0x12BCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12BCFCu: goto label_12bcfc;
            case 0x12BD70u: goto label_12bd70;
            case 0x12BD7Cu: goto label_12bd7c;
            case 0x12BDB0u: goto label_12bdb0;
            case 0x12BDBCu: goto label_12bdbc;
            case 0x12BDD4u: goto label_12bdd4;
            case 0x12BDECu: goto label_12bdec;
            case 0x12BDF4u: goto label_12bdf4;
            case 0x12BE00u: goto label_12be00;
            case 0x12BEC0u: goto label_12bec0;
            case 0x12BF00u: goto label_12bf00;
            case 0x12BFA0u: goto label_12bfa0;
            case 0x12C200u: goto label_12c200;
            case 0x12C20Cu: goto label_12c20c;
            case 0x12C278u: goto label_12c278;
            case 0x12C284u: goto label_12c284;
            case 0x12C290u: goto label_12c290;
            case 0x12C29Cu: goto label_12c29c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BCF4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12BCFCu;
label_12bcfc:
    // 0x12bcfc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12bcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12bd00: 0x2484a698  addiu       $a0, $a0, -0x5968
    ctx->pc = 0x12bd00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944408));
    // 0x12bd04: 0x0  nop
    ctx->pc = 0x12bd04u;
    // NOP
label_12bd08:
    // 0x12bd08: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x12bd08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x12bd0c: 0x3c080012  lui         $t0, 0x12
    ctx->pc = 0x12bd0cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
    // 0x12bd10: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x12bd10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bd14: 0x24c6a248  addiu       $a2, $a2, -0x5DB8
    ctx->pc = 0x12bd14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943304));
    // 0x12bd18: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x12bd18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bd1c: 0x25084438  addiu       $t0, $t0, 0x4438
    ctx->pc = 0x12bd1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17464));
label_12bd20:
    // 0x12bd20: 0xc050744  jal         func_141D10
    ctx->pc = 0x12BD20u;
    SET_GPR_U32(ctx, 31, 0x12BD28u);
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x12BD20u, 0x12BD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BD28u;
label_12bd28:
    // 0x12bd28: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x12bd28u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_12bd2c:
    // 0x12bd2c: 0x2acf0002  slti        $t7, $s6, 0x2
    ctx->pc = 0x12bd2cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x12bd30: 0x55e0ffe0  bnel        $t7, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x12BD30u;
    {
        const bool branch_taken_0x12bd30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x12bd30) {
            ctx->pc = 0x12BD34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12BD30u;
            // 0x12bd34: 0x8e8f0068  lw          $t7, 0x68($s4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BCB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bcb4;
        }
    }
    ctx->pc = 0x12BD38u;
    // 0x12bd38: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12bd38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12bd3c: 0xdfb00110  ld          $s0, 0x110($sp)
    ctx->pc = 0x12bd3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x12bd40: 0xaeef014c  sw          $t7, 0x14C($s7)
    ctx->pc = 0x12bd40u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 332), GPR_U32(ctx, 15));
    // 0x12bd44: 0xdfb10118  ld          $s1, 0x118($sp)
    ctx->pc = 0x12bd44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x12bd48: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x12bd48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x12bd4c: 0xdfb30128  ld          $s3, 0x128($sp)
    ctx->pc = 0x12bd4cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x12bd50: 0xdfb40130  ld          $s4, 0x130($sp)
    ctx->pc = 0x12bd50u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x12bd54: 0xdfb50138  ld          $s5, 0x138($sp)
    ctx->pc = 0x12bd54u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x12bd58: 0xdfb60140  ld          $s6, 0x140($sp)
    ctx->pc = 0x12bd58u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x12bd5c: 0xdfb70148  ld          $s7, 0x148($sp)
    ctx->pc = 0x12bd5cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x12bd60: 0xdfbe0150  ld          $fp, 0x150($sp)
    ctx->pc = 0x12bd60u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x12bd64: 0xdfbf0158  ld          $ra, 0x158($sp)
    ctx->pc = 0x12bd64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x12bd68: 0x3e00008  jr          $ra
    ctx->pc = 0x12BD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD68u;
        // 0x12bd6c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BD70u;
label_12bd70:
    // 0x12bd70: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12bd70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12bd74: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x12BD74u;
    {
        const bool branch_taken_0x12bd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD74u;
        // 0x12bd78: 0x2484a6b8  addiu       $a0, $a0, -0x5948 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bd74) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12BD7Cu;
label_12bd7c:
    // 0x12bd7c: 0x8e8f0068  lw          $t7, 0x68($s4)
    ctx->pc = 0x12bd7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x12bd80: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x12bd80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x12bd84: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x12bd84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x12bd88: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x12bd88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x12bd8c: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x12bd8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x12bd90: 0x8ded01fc  lw          $t5, 0x1FC($t7)
    ctx->pc = 0x12bd90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 508)));
    // 0x12bd94: 0x55ae0004  bnel        $t5, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x12BD94u;
    {
        const bool branch_taken_0x12bd94 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        if (branch_taken_0x12bd94) {
            ctx->pc = 0x12BD98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12BD94u;
            // 0x12bd98: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BDA8u;
            goto label_12bda8;
        }
    }
    ctx->pc = 0x12BD9Cu;
    // 0x12bd9c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12bd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12bda0: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x12BDA0u;
    {
        const bool branch_taken_0x12bda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDA0u;
        // 0x12bda4: 0x2484a6f8  addiu       $a0, $a0, -0x5908 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bda0) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12BDA8u;
label_12bda8:
    // 0x12bda8: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x12BDA8u;
    {
        const bool branch_taken_0x12bda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDA8u;
        // 0x12bdac: 0x2484a6d8  addiu       $a0, $a0, -0x5928 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bda8) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12BDB0u;
label_12bdb0:
    // 0x12bdb0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12bdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12bdb4: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x12BDB4u;
    {
        const bool branch_taken_0x12bdb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDB4u;
        // 0x12bdb8: 0x2484a720  addiu       $a0, $a0, -0x58E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bdb4) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12BDBCu;
label_12bdbc:
    // 0x12bdbc: 0x3c0ffffd  lui         $t7, 0xFFFD
    ctx->pc = 0x12bdbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65533 << 16));
label_12bdc0:
    // 0x12bdc0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x12bdc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x12bdc4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12bdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12bdc8: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x12bdc8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x12bdcc: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x12BDCCu;
    {
        const bool branch_taken_0x12bdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDCCu;
        // 0x12bdd0: 0x2484a748  addiu       $a0, $a0, -0x58B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bdcc) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12BDD4u;
label_12bdd4:
    // 0x12bdd4: 0x3c0ffff7  lui         $t7, 0xFFF7
    ctx->pc = 0x12bdd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65527 << 16));
    // 0x12bdd8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12bdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12bddc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x12bddcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x12bde0: 0x2484a768  addiu       $a0, $a0, -0x5898
    ctx->pc = 0x12bde0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944616));
    // 0x12bde4: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x12BDE4u;
    {
        const bool branch_taken_0x12bde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDE4u;
        // 0x12bde8: 0x4f9824  and         $s3, $v0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bde4) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12BDECu;
label_12bdec:
    // 0x12bdec: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x12BDECu;
    {
        const bool branch_taken_0x12bdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDECu;
        // 0x12bdf0: 0x3c0ffff7  lui         $t7, 0xFFF7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65527 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bdec) {
            ctx->pc = 0x12BDC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bdc0;
        }
    }
    ctx->pc = 0x12BDF4u;
label_12bdf4:
    // 0x12bdf4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12bdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12bdf8: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x12BDF8u;
    {
        const bool branch_taken_0x12bdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDF8u;
        // 0x12bdfc: 0x2484a798  addiu       $a0, $a0, -0x5868 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bdf8) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12BE00u;
label_12be00:
    // 0x12be00: 0x8e850064  lw          $a1, 0x64($s4)
    ctx->pc = 0x12be00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x12be04: 0xc049150  jal         func_124540
    ctx->pc = 0x12BE04u;
    SET_GPR_U32(ctx, 31, 0x12BE0Cu);
    ctx->pc = 0x12BE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BE04u;
    // 0x12be08: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124540u, 0x12BE04u, 0x12BE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BE0Cu;
label_12be0c:
    // 0x12be0c: 0x16c0002a  bnez        $s6, . + 4 + (0x2A << 2)
    ctx->pc = 0x12BE0Cu;
    {
        const bool branch_taken_0x12be0c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x12BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE0Cu;
        // 0x12be10: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12be0c) {
            ctx->pc = 0x12BEB8u;
            goto label_12beb8;
        }
    }
    ctx->pc = 0x12BE14u;
    // 0x12be14: 0x8e8f0068  lw          $t7, 0x68($s4)
    ctx->pc = 0x12be14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
label_12be18:
    // 0x12be18: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x12be18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x12be1c: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x12be1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x12be20: 0x28f7821  addu        $t7, $s4, $t7
    ctx->pc = 0x12be20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x12be24: 0x16c00004  bnez        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x12BE24u;
    {
        const bool branch_taken_0x12be24 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x12BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE24u;
        // 0x12be28: 0x25ee00c0  addiu       $t6, $t7, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12be24) {
            ctx->pc = 0x12BE38u;
            goto label_12be38;
        }
    }
    ctx->pc = 0x12BE2Cu;
    // 0x12be2c: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x12be2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x12be30: 0x15780b  movn        $t7, $zero, $s5
    ctx->pc = 0x12be30u;
    if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x12be34: 0x1e0a82d  daddu       $s5, $t7, $zero
    ctx->pc = 0x12be34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_12be38:
    // 0x12be38: 0x91cf02c6  lbu         $t7, 0x2C6($t6)
    ctx->pc = 0x12be38u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 710)));
    // 0x12be3c: 0x11e0ffba  beqz        $t7, . + 4 + (-0x46 << 2)
    ctx->pc = 0x12BE3Cu;
    {
        const bool branch_taken_0x12be3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE3Cu;
        // 0x12be40: 0x240f0140  addiu       $t7, $zero, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12be3c) {
            ctx->pc = 0x12BD28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd28;
        }
    }
    ctx->pc = 0x12BE44u;
    // 0x12be44: 0x240c0144  addiu       $t4, $zero, 0x144
    ctx->pc = 0x12be44u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
    // 0x12be48: 0x1f6600b  movn        $t4, $t7, $s6
    ctx->pc = 0x12be48u;
    if (GPR_U64(ctx, 22) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 15));
    // 0x12be4c: 0x3c0efffd  lui         $t6, 0xFFFD
    ctx->pc = 0x12be4cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65533 << 16));
    // 0x12be50: 0x2ec6021  addu        $t4, $s7, $t4
    ctx->pc = 0x12be50u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 12)));
    // 0x12be54: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x12be54u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x12be58: 0x3c0dfff7  lui         $t5, 0xFFF7
    ctx->pc = 0x12be58u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65527 << 16));
    // 0x12be5c: 0x8d8c0000  lw          $t4, 0x0($t4)
    ctx->pc = 0x12be5cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x12be60: 0x26e9824  and         $s3, $s3, $t6
    ctx->pc = 0x12be60u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 14));
    // 0x12be64: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x12be64u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x12be68: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x12be68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12be6c: 0x158f0004  bne         $t4, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12BE6Cu;
    {
        const bool branch_taken_0x12be6c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x12BE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE6Cu;
        // 0x12be70: 0x26d9824  and         $s3, $s3, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12be6c) {
            ctx->pc = 0x12BE80u;
            goto label_12be80;
        }
    }
    ctx->pc = 0x12BE74u;
    // 0x12be74: 0x3c0ffffb  lui         $t7, 0xFFFB
    ctx->pc = 0x12be74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65531 << 16));
    // 0x12be78: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x12be78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x12be7c: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x12be7cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
label_12be80:
    // 0x12be80: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x12be80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12be84: 0x158f0005  bne         $t4, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x12BE84u;
    {
        const bool branch_taken_0x12be84 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x12BE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE84u;
        // 0x12be88: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12be84) {
            ctx->pc = 0x12BE9Cu;
            goto label_12be9c;
        }
    }
    ctx->pc = 0x12BE8Cu;
    // 0x12be8c: 0x3c0fffef  lui         $t7, 0xFFEF
    ctx->pc = 0x12be8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65519 << 16));
    // 0x12be90: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x12be90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x12be94: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x12be94u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x12be98: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x12be98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_12be9c:
    // 0x12be9c: 0x158f0004  bne         $t4, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12BE9Cu;
    {
        const bool branch_taken_0x12be9c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x12BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE9Cu;
        // 0x12bea0: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12be9c) {
            ctx->pc = 0x12BEB0u;
            goto label_12beb0;
        }
    }
    ctx->pc = 0x12BEA4u;
    // 0x12bea4: 0x3c0fffef  lui         $t7, 0xFFEF
    ctx->pc = 0x12bea4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65519 << 16));
    // 0x12bea8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x12bea8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x12beac: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x12beacu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
label_12beb0:
    // 0x12beb0: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x12BEB0u;
    {
        const bool branch_taken_0x12beb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BEB0u;
        // 0x12beb4: 0x2484a7b8  addiu       $a0, $a0, -0x5848 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12beb0) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12BEB8u;
label_12beb8:
    // 0x12beb8: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x12BEB8u;
    {
        const bool branch_taken_0x12beb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BEB8u;
        // 0x12bebc: 0x8e8f0064  lw          $t7, 0x64($s4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12beb8) {
            ctx->pc = 0x12BE18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12be18;
        }
    }
    ctx->pc = 0x12BEC0u;
label_12bec0:
    // 0x12bec0: 0x16c00003  bnez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x12BEC0u;
    {
        const bool branch_taken_0x12bec0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x12bec0) {
            ctx->pc = 0x12BED0u;
            goto label_12bed0;
        }
    }
    ctx->pc = 0x12BEC8u;
    // 0x12bec8: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x12BEC8u;
    {
        const bool branch_taken_0x12bec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BEC8u;
        // 0x12becc: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bec8) {
            ctx->pc = 0x12BD28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd28;
        }
    }
    ctx->pc = 0x12BED0u;
label_12bed0:
    // 0x12bed0: 0x13c0ff95  beqz        $fp, . + 4 + (-0x6B << 2)
    ctx->pc = 0x12BED0u;
    {
        const bool branch_taken_0x12bed0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BED0u;
        // 0x12bed4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bed0) {
            ctx->pc = 0x12BD28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd28;
        }
    }
    ctx->pc = 0x12BED8u;
    // 0x12bed8: 0xc049150  jal         func_124540
    ctx->pc = 0x12BED8u;
    SET_GPR_U32(ctx, 31, 0x12BEE0u);
    ctx->pc = 0x12BEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BED8u;
    // 0x12bedc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124540u, 0x12BED8u, 0x12BEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BEE0u;
label_12bee0:
    // 0x12bee0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12bee0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12bee4: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x12bee4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x12bee8: 0x248493a8  addiu       $a0, $a0, -0x6C58
    ctx->pc = 0x12bee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939560));
    // 0x12beec: 0x24c6a248  addiu       $a2, $a2, -0x5DB8
    ctx->pc = 0x12beecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943304));
    // 0x12bef0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x12bef0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bef4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12bef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bef8: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x12BEF8u;
    {
        const bool branch_taken_0x12bef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BEF8u;
        // 0x12befc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bef8) {
            ctx->pc = 0x12BD20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd20;
        }
    }
    ctx->pc = 0x12BF00u;
label_12bf00:
    // 0x12bf00: 0x8e840068  lw          $a0, 0x68($s4)
    ctx->pc = 0x12bf00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x12bf04: 0x2410053c  addiu       $s0, $zero, 0x53C
    ctx->pc = 0x12bf04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x12bf08: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x12bf08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x12bf0c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x12bf0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12bf10: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x12bf10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x12bf14: 0x24a5a290  addiu       $a1, $a1, -0x5D70
    ctx->pc = 0x12bf14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943376));
    // 0x12bf18: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x12bf18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x12bf1c: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x12BF1Cu;
    SET_GPR_U32(ctx, 31, 0x12BF24u);
    ctx->pc = 0x12BF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BF1Cu;
    // 0x12bf20: 0x2484018c  addiu       $a0, $a0, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x12BF1Cu, 0x12BF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BF24u;
label_12bf24:
    // 0x12bf24: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12BF24u;
    {
        const bool branch_taken_0x12bf24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12bf24) {
            ctx->pc = 0x12BF28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12BF24u;
            // 0x12bf28: 0x8e840068  lw          $a0, 0x68($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BF38u;
            goto label_12bf38;
        }
    }
    ctx->pc = 0x12BF2Cu;
    // 0x12bf2c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12bf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12bf30: 0x1000ff75  b           . + 4 + (-0x8B << 2)
    ctx->pc = 0x12BF30u;
    {
        const bool branch_taken_0x12bf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BF30u;
        // 0x12bf34: 0x2484a7d8  addiu       $a0, $a0, -0x5828 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bf30) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12BF38u;
label_12bf38:
    // 0x12bf38: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x12bf38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x12bf3c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x12bf3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12bf40: 0x24a5a368  addiu       $a1, $a1, -0x5C98
    ctx->pc = 0x12bf40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943592));
    // 0x12bf44: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x12bf44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x12bf48: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x12bf48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x12bf4c: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x12BF4Cu;
    SET_GPR_U32(ctx, 31, 0x12BF54u);
    ctx->pc = 0x12BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BF4Cu;
    // 0x12bf50: 0x2484018c  addiu       $a0, $a0, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x12BF4Cu, 0x12BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BF54u;
label_12bf54:
    // 0x12bf54: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12BF54u;
    {
        const bool branch_taken_0x12bf54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12bf54) {
            ctx->pc = 0x12BF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12BF54u;
            // 0x12bf58: 0x8e840068  lw          $a0, 0x68($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BF68u;
            goto label_12bf68;
        }
    }
    ctx->pc = 0x12BF5Cu;
    // 0x12bf5c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12bf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12bf60: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x12BF60u;
    {
        const bool branch_taken_0x12bf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BF60u;
        // 0x12bf64: 0x2484a800  addiu       $a0, $a0, -0x5800 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bf60) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12BF68u;
label_12bf68:
    // 0x12bf68: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x12bf68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x12bf6c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x12bf6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12bf70: 0x24a5a370  addiu       $a1, $a1, -0x5C90
    ctx->pc = 0x12bf70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943600));
    // 0x12bf74: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x12bf74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x12bf78: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x12bf78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x12bf7c: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x12BF7Cu;
    SET_GPR_U32(ctx, 31, 0x12BF84u);
    ctx->pc = 0x12BF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BF7Cu;
    // 0x12bf80: 0x2484018c  addiu       $a0, $a0, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x12BF7Cu, 0x12BF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BF84u;
label_12bf84:
    // 0x12bf84: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12BF84u;
    {
        const bool branch_taken_0x12bf84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12bf84) {
            ctx->pc = 0x12BF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12BF84u;
            // 0x12bf88: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BF98u;
            goto label_12bf98;
        }
    }
    ctx->pc = 0x12BF8Cu;
    // 0x12bf8c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12bf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12bf90: 0x1000ff5d  b           . + 4 + (-0xA3 << 2)
    ctx->pc = 0x12BF90u;
    {
        const bool branch_taken_0x12bf90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BF90u;
        // 0x12bf94: 0x2484a848  addiu       $a0, $a0, -0x57B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bf90) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12BF98u;
label_12bf98:
    // 0x12bf98: 0x1000ff5b  b           . + 4 + (-0xA5 << 2)
    ctx->pc = 0x12BF98u;
    {
        const bool branch_taken_0x12bf98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BF98u;
        // 0x12bf9c: 0x2484a828  addiu       $a0, $a0, -0x57D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bf98) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12BFA0u;
label_12bfa0:
    // 0x12bfa0: 0x3c110036  lui         $s1, 0x36
    ctx->pc = 0x12bfa0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
    // 0x12bfa4: 0x26860bf4  addiu       $a2, $s4, 0xBF4
    ctx->pc = 0x12bfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 3060));
    // 0x12bfa8: 0x26318d68  addiu       $s1, $s1, -0x7298
    ctx->pc = 0x12bfa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937960));
    // 0x12bfac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12bfacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bfb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12bfb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bfb4: 0xc08040e  jal         func_201038
    ctx->pc = 0x12BFB4u;
    SET_GPR_U32(ctx, 31, 0x12BFBCu);
    ctx->pc = 0x12BFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BFB4u;
    // 0x12bfb8: 0x3c100036  lui         $s0, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12BFB4u, 0x12BFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BFBCu;
label_12bfbc:
    // 0x12bfbc: 0x26108d90  addiu       $s0, $s0, -0x7270
    ctx->pc = 0x12bfbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938000));
    // 0x12bfc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12bfc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bfc4: 0xc04fcb6  jal         func_13F2D8
    ctx->pc = 0x12BFC4u;
    SET_GPR_U32(ctx, 31, 0x12BFCCu);
    ctx->pc = 0x12BFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BFC4u;
    // 0x12bfc8: 0x2412053c  addiu       $s2, $zero, 0x53C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2D8u, 0x12BFC4u, 0x12BFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BFCCu;
label_12bfcc:
    // 0x12bfcc: 0x26860c04  addiu       $a2, $s4, 0xC04
    ctx->pc = 0x12bfccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 3076));
    // 0x12bfd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12bfd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bfd4: 0xc08040e  jal         func_201038
    ctx->pc = 0x12BFD4u;
    SET_GPR_U32(ctx, 31, 0x12BFDCu);
    ctx->pc = 0x12BFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BFD4u;
    // 0x12bfd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12BFD4u, 0x12BFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BFDCu;
label_12bfdc:
    // 0x12bfdc: 0xc04fcb6  jal         func_13F2D8
    ctx->pc = 0x12BFDCu;
    SET_GPR_U32(ctx, 31, 0x12BFE4u);
    ctx->pc = 0x12BFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BFDCu;
    // 0x12bfe0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2D8u, 0x12BFDCu, 0x12BFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BFE4u;
label_12bfe4:
    // 0x12bfe4: 0x8e860064  lw          $a2, 0x64($s4)
    ctx->pc = 0x12bfe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x12bfe8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12bfe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bfec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12bfecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bff0: 0xd23018  mult        $a2, $a2, $s2
    ctx->pc = 0x12bff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x12bff4: 0x2863021  addu        $a2, $s4, $a2
    ctx->pc = 0x12bff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x12bff8: 0xc08040e  jal         func_201038
    ctx->pc = 0x12BFF8u;
    SET_GPR_U32(ctx, 31, 0x12C000u);
    ctx->pc = 0x12BFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BFF8u;
    // 0x12bffc: 0x24c6018c  addiu       $a2, $a2, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12BFF8u, 0x12C000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C000u;
label_12c000:
    // 0x12c000: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x12C000u;
    SET_GPR_U32(ctx, 31, 0x12C008u);
    ctx->pc = 0x12C004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C000u;
    // 0x12c004: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x12C000u, 0x12C008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C008u;
label_12c008:
    // 0x12c008: 0x8e860064  lw          $a2, 0x64($s4)
    ctx->pc = 0x12c008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x12c00c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12c00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c010: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12c010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c014: 0xd23018  mult        $a2, $a2, $s2
    ctx->pc = 0x12c014u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x12c018: 0x2863021  addu        $a2, $s4, $a2
    ctx->pc = 0x12c018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x12c01c: 0xc08040e  jal         func_201038
    ctx->pc = 0x12C01Cu;
    SET_GPR_U32(ctx, 31, 0x12C024u);
    ctx->pc = 0x12C020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C01Cu;
    // 0x12c020: 0x24c6017c  addiu       $a2, $a2, 0x17C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12C01Cu, 0x12C024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C024u;
label_12c024:
    // 0x12c024: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x12C024u;
    SET_GPR_U32(ctx, 31, 0x12C02Cu);
    ctx->pc = 0x12C028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C024u;
    // 0x12c028: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x12C024u, 0x12C02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C02Cu;
label_12c02c:
    // 0x12c02c: 0x8e8f0064  lw          $t7, 0x64($s4)
    ctx->pc = 0x12c02cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x12c030: 0x8e8e0004  lw          $t6, 0x4($s4)
    ctx->pc = 0x12c030u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x12c034: 0x1f27818  mult        $t7, $t7, $s2
    ctx->pc = 0x12c034u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x12c038: 0x8dce0004  lw          $t6, 0x4($t6)
    ctx->pc = 0x12c038u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x12c03c: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x12c03cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x12c040: 0x11c0006d  beqz        $t6, . + 4 + (0x6D << 2)
    ctx->pc = 0x12C040u;
    {
        const bool branch_taken_0x12c040 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C040u;
        // 0x12c044: 0x85ed03b0  lh          $t5, 0x3B0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 944)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c040) {
            ctx->pc = 0x12C1F8u;
            goto label_12c1f8;
        }
    }
    ctx->pc = 0x12C048u;
    // 0x12c048: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x12c048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x12c04c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x12c04cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x12c050: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12C050u;
    {
        const bool branch_taken_0x12c050 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c050) {
            ctx->pc = 0x12C054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C050u;
            // 0x12c054: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12C064u;
            goto label_12c064;
        }
    }
    ctx->pc = 0x12C058u;
    // 0x12c058: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x12c058u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x12c05c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x12c05cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x12c060: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x12c060u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_12c064:
    // 0x12c064: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x12C064u;
    {
        const bool branch_taken_0x12c064 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C064u;
        // 0x12c068: 0xd7940  sll         $t7, $t5, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c064) {
            ctx->pc = 0x12C078u;
            goto label_12c078;
        }
    }
    ctx->pc = 0x12C06Cu;
    // 0x12c06c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x12c06cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x12c070: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x12c070u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x12c074: 0xafaf0100  sw          $t7, 0x100($sp)
    ctx->pc = 0x12c074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 15));
label_12c078:
    // 0x12c078: 0x16c00004  bnez        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x12C078u;
    {
        const bool branch_taken_0x12c078 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x12C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C078u;
        // 0x12c07c: 0x269105fc  addiu       $s1, $s4, 0x5FC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 1532));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c078) {
            ctx->pc = 0x12C08Cu;
            goto label_12c08c;
        }
    }
    ctx->pc = 0x12C080u;
    // 0x12c080: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x12c080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x12c084: 0x15780b  movn        $t7, $zero, $s5
    ctx->pc = 0x12c084u;
    if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x12c088: 0x1e0a82d  daddu       $s5, $t7, $zero
    ctx->pc = 0x12c088u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_12c08c:
    // 0x12c08c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x12c08cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12c090: 0x8e2e0304  lw          $t6, 0x304($s1)
    ctx->pc = 0x12c090u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 772)));
    // 0x12c094: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12C094u;
    {
        const bool branch_taken_0x12c094 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x12C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C094u;
        // 0x12c098: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c094) {
            ctx->pc = 0x12C0A0u;
            goto label_12c0a0;
        }
    }
    ctx->pc = 0x12C09Cu;
    // 0x12c09c: 0x8e250178  lw          $a1, 0x178($s1)
    ctx->pc = 0x12c09cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 376)));
label_12c0a0:
    // 0x12c0a0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c0a4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12C0A4u;
    SET_GPR_U32(ctx, 31, 0x12C0ACu);
    ctx->pc = 0x12C0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C0A4u;
    // 0x12c0a8: 0x24849328  addiu       $a0, $a0, -0x6CD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12C0A4u, 0x12C0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C0ACu;
label_12c0ac:
    // 0x12c0ac: 0x8e2e0304  lw          $t6, 0x304($s1)
    ctx->pc = 0x12c0acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 772)));
    // 0x12c0b0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x12c0b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12c0b4: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12C0B4u;
    {
        const bool branch_taken_0x12c0b4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x12C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0B4u;
        // 0x12c0b8: 0x1c0902d  daddu       $s2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c0b4) {
            ctx->pc = 0x12C0C0u;
            goto label_12c0c0;
        }
    }
    ctx->pc = 0x12C0BCu;
    // 0x12c0bc: 0x8e320178  lw          $s2, 0x178($s1)
    ctx->pc = 0x12c0bcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 376)));
label_12c0c0:
    // 0x12c0c0: 0x269000c0  addiu       $s0, $s4, 0xC0
    ctx->pc = 0x12c0c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 192));
    // 0x12c0c4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x12c0c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12c0c8: 0x8e0e0304  lw          $t6, 0x304($s0)
    ctx->pc = 0x12c0c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 772)));
    // 0x12c0cc: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12C0CCu;
    {
        const bool branch_taken_0x12c0cc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x12C0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0CCu;
        // 0x12c0d0: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c0cc) {
            ctx->pc = 0x12C0D8u;
            goto label_12c0d8;
        }
    }
    ctx->pc = 0x12C0D4u;
    // 0x12c0d4: 0x8e050178  lw          $a1, 0x178($s0)
    ctx->pc = 0x12c0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
label_12c0d8:
    // 0x12c0d8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c0dc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12C0DCu;
    SET_GPR_U32(ctx, 31, 0x12C0E4u);
    ctx->pc = 0x12C0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C0DCu;
    // 0x12c0e0: 0x24849328  addiu       $a0, $a0, -0x6CD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12C0DCu, 0x12C0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C0E4u;
label_12c0e4:
    // 0x12c0e4: 0x8e0e0304  lw          $t6, 0x304($s0)
    ctx->pc = 0x12c0e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 772)));
    // 0x12c0e8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x12c0e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12c0ec: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12C0ECu;
    {
        const bool branch_taken_0x12c0ec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x12C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C0ECu;
        // 0x12c0f0: 0x1c0402d  daddu       $t0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c0ec) {
            ctx->pc = 0x12C0F8u;
            goto label_12c0f8;
        }
    }
    ctx->pc = 0x12C0F4u;
    // 0x12c0f4: 0x8e080178  lw          $t0, 0x178($s0)
    ctx->pc = 0x12c0f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
label_12c0f8:
    // 0x12c0f8: 0x8faf0100  lw          $t7, 0x100($sp)
    ctx->pc = 0x12c0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x12c0fc: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x12c0fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c100: 0x8e8400c4  lw          $a0, 0xC4($s4)
    ctx->pc = 0x12c100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 196)));
    // 0x12c104: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x12c104u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c108: 0x8de60008  lw          $a2, 0x8($t7)
    ctx->pc = 0x12c108u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x12c10c: 0x8e850600  lw          $a1, 0x600($s4)
    ctx->pc = 0x12c10cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1536)));
    // 0x12c110: 0x8e8a0038  lw          $t2, 0x38($s4)
    ctx->pc = 0x12c110u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
    // 0x12c114: 0xc0506b4  jal         func_141AD0
    ctx->pc = 0x12C114u;
    SET_GPR_U32(ctx, 31, 0x12C11Cu);
    ctx->pc = 0x12C118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C114u;
    // 0x12c118: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141AD0u, 0x12C114u, 0x12C11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C11Cu;
label_12c11c:
    // 0x12c11c: 0x3c0ffffd  lui         $t7, 0xFFFD
    ctx->pc = 0x12c11cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65533 << 16));
    // 0x12c120: 0x3c0dfffb  lui         $t5, 0xFFFB
    ctx->pc = 0x12c120u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65531 << 16));
    // 0x12c124: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x12c124u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x12c128: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x12c128u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x12c12c: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x12c12cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x12c130: 0x3c0efff7  lui         $t6, 0xFFF7
    ctx->pc = 0x12c130u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65527 << 16));
    // 0x12c134: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x12c134u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x12c138: 0x26d9824  and         $s3, $s3, $t5
    ctx->pc = 0x12c138u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 13));
    // 0x12c13c: 0x3c0fffef  lui         $t7, 0xFFEF
    ctx->pc = 0x12c13cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65519 << 16));
    // 0x12c140: 0x26e9824  and         $s3, $s3, $t6
    ctx->pc = 0x12c140u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 14));
    // 0x12c144: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x12c144u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x12c148: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c14c: 0x26f9824  and         $s3, $s3, $t7
    ctx->pc = 0x12c14cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 15));
    // 0x12c150: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x12c150u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x12c154: 0x3c080012  lui         $t0, 0x12
    ctx->pc = 0x12c154u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
    // 0x12c158: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x12c158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c15c: 0x2484a870  addiu       $a0, $a0, -0x5790
    ctx->pc = 0x12c15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944880));
    // 0x12c160: 0x24c6a248  addiu       $a2, $a2, -0x5DB8
    ctx->pc = 0x12c160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943304));
    // 0x12c164: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x12c164u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c168: 0xc050744  jal         func_141D10
    ctx->pc = 0x12C168u;
    SET_GPR_U32(ctx, 31, 0x12C170u);
    ctx->pc = 0x12C16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C168u;
    // 0x12c16c: 0x25084438  addiu       $t0, $t0, 0x4438 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x12C168u, 0x12C170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C170u;
label_12c170:
    // 0x12c170: 0x8e2e0304  lw          $t6, 0x304($s1)
    ctx->pc = 0x12c170u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 772)));
    // 0x12c174: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x12c174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12c178: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12C178u;
    {
        const bool branch_taken_0x12c178 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x12C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C178u;
        // 0x12c17c: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c178) {
            ctx->pc = 0x12C184u;
            goto label_12c184;
        }
    }
    ctx->pc = 0x12C180u;
    // 0x12c180: 0x8e250178  lw          $a1, 0x178($s1)
    ctx->pc = 0x12c180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 376)));
label_12c184:
    // 0x12c184: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c184u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c188: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12C188u;
    SET_GPR_U32(ctx, 31, 0x12C190u);
    ctx->pc = 0x12C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C188u;
    // 0x12c18c: 0x24849328  addiu       $a0, $a0, -0x6CD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12C188u, 0x12C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C190u;
label_12c190:
    // 0x12c190: 0x8e2e0304  lw          $t6, 0x304($s1)
    ctx->pc = 0x12c190u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 772)));
    // 0x12c194: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x12c194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12c198: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12C198u;
    {
        const bool branch_taken_0x12c198 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x12C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C198u;
        // 0x12c19c: 0x1c0902d  daddu       $s2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c198) {
            ctx->pc = 0x12C1A4u;
            goto label_12c1a4;
        }
    }
    ctx->pc = 0x12C1A0u;
    // 0x12c1a0: 0x8e320178  lw          $s2, 0x178($s1)
    ctx->pc = 0x12c1a0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 376)));
label_12c1a4:
    // 0x12c1a4: 0x8e0e0304  lw          $t6, 0x304($s0)
    ctx->pc = 0x12c1a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 772)));
    // 0x12c1a8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x12c1a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12c1ac: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12C1ACu;
    {
        const bool branch_taken_0x12c1ac = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x12C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1ACu;
        // 0x12c1b0: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c1ac) {
            ctx->pc = 0x12C1B8u;
            goto label_12c1b8;
        }
    }
    ctx->pc = 0x12C1B4u;
    // 0x12c1b4: 0x8e050178  lw          $a1, 0x178($s0)
    ctx->pc = 0x12c1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
label_12c1b8:
    // 0x12c1b8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c1bc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12C1BCu;
    SET_GPR_U32(ctx, 31, 0x12C1C4u);
    ctx->pc = 0x12C1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C1BCu;
    // 0x12c1c0: 0x24849328  addiu       $a0, $a0, -0x6CD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12C1BCu, 0x12C1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C1C4u;
label_12c1c4:
    // 0x12c1c4: 0x8e0e0304  lw          $t6, 0x304($s0)
    ctx->pc = 0x12c1c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 772)));
    // 0x12c1c8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x12c1c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12c1cc: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12C1CCu;
    {
        const bool branch_taken_0x12c1cc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x12C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1CCu;
        // 0x12c1d0: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c1cc) {
            ctx->pc = 0x12C1D8u;
            goto label_12c1d8;
        }
    }
    ctx->pc = 0x12C1D4u;
    // 0x12c1d4: 0x8e060178  lw          $a2, 0x178($s0)
    ctx->pc = 0x12c1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
label_12c1d8:
    // 0x12c1d8: 0x8e8400c4  lw          $a0, 0xC4($s4)
    ctx->pc = 0x12c1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 196)));
    // 0x12c1dc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x12c1dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c1e0: 0x8e850600  lw          $a1, 0x600($s4)
    ctx->pc = 0x12c1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1536)));
    // 0x12c1e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x12c1e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c1e8: 0xc05068c  jal         func_141A30
    ctx->pc = 0x12C1E8u;
    SET_GPR_U32(ctx, 31, 0x12C1F0u);
    ctx->pc = 0x12C1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C1E8u;
    // 0x12c1ec: 0x8e880038  lw          $t0, 0x38($s4) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x12C1E8u, 0x12C1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C1F0u;
label_12c1f0:
    // 0x12c1f0: 0x1000fece  b           . + 4 + (-0x132 << 2)
    ctx->pc = 0x12C1F0u;
    {
        const bool branch_taken_0x12c1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1F0u;
        // 0x12c1f4: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c1f0) {
            ctx->pc = 0x12BD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd2c;
        }
    }
    ctx->pc = 0x12C1F8u;
label_12c1f8:
    // 0x12c1f8: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x12C1F8u;
    {
        const bool branch_taken_0x12c1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C1F8u;
        // 0x12c1fc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c1f8) {
            ctx->pc = 0x12C064u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c064;
        }
    }
    ctx->pc = 0x12C200u;
label_12c200:
    // 0x12c200: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c200u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c204: 0x1000fec0  b           . + 4 + (-0x140 << 2)
    ctx->pc = 0x12C204u;
    {
        const bool branch_taken_0x12c204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C204u;
        // 0x12c208: 0x2484a890  addiu       $a0, $a0, -0x5770 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c204) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12C20Cu;
label_12c20c:
    // 0x12c20c: 0x8e8c0068  lw          $t4, 0x68($s4)
    ctx->pc = 0x12c20cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x12c210: 0x2410053c  addiu       $s0, $zero, 0x53C
    ctx->pc = 0x12c210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x12c214: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x12c214u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c218: 0x1907818  mult        $t7, $t4, $s0
    ctx->pc = 0x12c218u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x12c21c: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x12c21cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x12c220: 0x85ed03b2  lh          $t5, 0x3B2($t7)
    ctx->pc = 0x12c220u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 946)));
    // 0x12c224: 0x15ae000c  bne         $t5, $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x12C224u;
    {
        const bool branch_taken_0x12c224 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x12C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C224u;
        // 0x12c228: 0x1907818  mult        $t7, $t4, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c224) {
            ctx->pc = 0x12C258u;
            goto label_12c258;
        }
    }
    ctx->pc = 0x12C22Cu;
    // 0x12c22c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c22cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c230: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x12c230u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x12c234: 0x3c080012  lui         $t0, 0x12
    ctx->pc = 0x12c234u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
    // 0x12c238: 0x2484a8b0  addiu       $a0, $a0, -0x5750
    ctx->pc = 0x12c238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944944));
    // 0x12c23c: 0x24c6a248  addiu       $a2, $a2, -0x5DB8
    ctx->pc = 0x12c23cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943304));
    // 0x12c240: 0x25084438  addiu       $t0, $t0, 0x4438
    ctx->pc = 0x12c240u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17464));
    // 0x12c244: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x12c244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c248: 0xc050744  jal         func_141D10
    ctx->pc = 0x12C248u;
    SET_GPR_U32(ctx, 31, 0x12C250u);
    ctx->pc = 0x12C24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C248u;
    // 0x12c24c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x12C248u, 0x12C250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C250u;
label_12c250:
    // 0x12c250: 0x8e8c0068  lw          $t4, 0x68($s4)
    ctx->pc = 0x12c250u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x12c254: 0x1907818  mult        $t7, $t4, $s0
    ctx->pc = 0x12c254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_12c258:
    // 0x12c258: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x12c258u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c25c: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x12c25cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x12c260: 0x85ed03b2  lh          $t5, 0x3B2($t7)
    ctx->pc = 0x12c260u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 946)));
    // 0x12c264: 0x55aefeb1  bnel        $t5, $t6, . + 4 + (-0x14F << 2)
    ctx->pc = 0x12C264u;
    {
        const bool branch_taken_0x12c264 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        if (branch_taken_0x12c264) {
            ctx->pc = 0x12C268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C264u;
            // 0x12c268: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd2c;
        }
    }
    ctx->pc = 0x12C26Cu;
    // 0x12c26c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c26cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c270: 0x1000fea5  b           . + 4 + (-0x15B << 2)
    ctx->pc = 0x12C270u;
    {
        const bool branch_taken_0x12c270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C270u;
        // 0x12c274: 0x2484a8d0  addiu       $a0, $a0, -0x5730 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c270) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12C278u;
label_12c278:
    // 0x12c278: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c27c: 0x1000fea2  b           . + 4 + (-0x15E << 2)
    ctx->pc = 0x12C27Cu;
    {
        const bool branch_taken_0x12c27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C27Cu;
        // 0x12c280: 0x2484a8f8  addiu       $a0, $a0, -0x5708 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c27c) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12C284u;
label_12c284:
    // 0x12c284: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c288: 0x1000fe9f  b           . + 4 + (-0x161 << 2)
    ctx->pc = 0x12C288u;
    {
        const bool branch_taken_0x12c288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C288u;
        // 0x12c28c: 0x2484a920  addiu       $a0, $a0, -0x56E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c288) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12C290u;
label_12c290:
    // 0x12c290: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c290u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c294: 0x1000fe9c  b           . + 4 + (-0x164 << 2)
    ctx->pc = 0x12C294u;
    {
        const bool branch_taken_0x12c294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C294u;
        // 0x12c298: 0x2484a948  addiu       $a0, $a0, -0x56B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c294) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12C29Cu;
label_12c29c:
    // 0x12c29c: 0x8e8f0068  lw          $t7, 0x68($s4)
    ctx->pc = 0x12c29cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x12c2a0: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x12c2a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x12c2a4: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x12c2a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x12c2a8: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x12c2a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x12c2ac: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x12c2acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12c2b0: 0x8ded0238  lw          $t5, 0x238($t7)
    ctx->pc = 0x12c2b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 568)));
    // 0x12c2b4: 0x11ae0009  beq         $t5, $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x12C2B4u;
    {
        const bool branch_taken_0x12c2b4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x12C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C2B4u;
        // 0x12c2b8: 0x29af0005  slti        $t7, $t5, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c2b4) {
            ctx->pc = 0x12C2DCu;
            goto label_12c2dc;
        }
    }
    ctx->pc = 0x12C2BCu;
    // 0x12c2bc: 0x55e0fe9b  bnel        $t7, $zero, . + 4 + (-0x165 << 2)
    ctx->pc = 0x12C2BCu;
    {
        const bool branch_taken_0x12c2bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c2bc) {
            ctx->pc = 0x12C2C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C2BCu;
            // 0x12c2c0: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd2c;
        }
    }
    ctx->pc = 0x12C2C4u;
    // 0x12c2c4: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x12c2c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12c2c8: 0x55affe98  bnel        $t5, $t7, . + 4 + (-0x168 << 2)
    ctx->pc = 0x12C2C8u;
    {
        const bool branch_taken_0x12c2c8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x12c2c8) {
            ctx->pc = 0x12C2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C2C8u;
            // 0x12c2cc: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd2c;
        }
    }
    ctx->pc = 0x12C2D0u;
    // 0x12c2d0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c2d4: 0x1000fe8c  b           . + 4 + (-0x174 << 2)
    ctx->pc = 0x12C2D4u;
    {
        const bool branch_taken_0x12c2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C2D4u;
        // 0x12c2d8: 0x2484a978  addiu       $a0, $a0, -0x5688 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c2d4) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12C2DCu;
label_12c2dc:
    // 0x12c2dc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12c2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12c2e0: 0x1000fe89  b           . + 4 + (-0x177 << 2)
    ctx->pc = 0x12C2E0u;
    {
        const bool branch_taken_0x12c2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C2E0u;
        // 0x12c2e4: 0x2484a9a0  addiu       $a0, $a0, -0x5660 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c2e0) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12C2E8u;
}
