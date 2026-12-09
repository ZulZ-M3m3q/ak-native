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

// Function: sub_0016DE58
// Address: 0x16de58 - 0x16def0
void sub_0016DE58_0x16de58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DE58_0x16de58");
#endif

    switch (ctx->pc) {
        case 0x16de58u: goto label_16de58;
        case 0x16de5cu: goto label_16de5c;
        case 0x16de60u: goto label_16de60;
        case 0x16de64u: goto label_16de64;
        case 0x16de68u: goto label_16de68;
        case 0x16de6cu: goto label_16de6c;
        case 0x16de70u: goto label_16de70;
        case 0x16de74u: goto label_16de74;
        case 0x16de78u: goto label_16de78;
        case 0x16de7cu: goto label_16de7c;
        case 0x16de80u: goto label_16de80;
        case 0x16de84u: goto label_16de84;
        case 0x16de88u: goto label_16de88;
        case 0x16de8cu: goto label_16de8c;
        case 0x16de90u: goto label_16de90;
        case 0x16de94u: goto label_16de94;
        case 0x16de98u: goto label_16de98;
        case 0x16de9cu: goto label_16de9c;
        case 0x16dea0u: goto label_16dea0;
        case 0x16dea4u: goto label_16dea4;
        case 0x16dea8u: goto label_16dea8;
        case 0x16deacu: goto label_16deac;
        case 0x16deb0u: goto label_16deb0;
        case 0x16deb4u: goto label_16deb4;
        case 0x16deb8u: goto label_16deb8;
        case 0x16debcu: goto label_16debc;
        case 0x16dec0u: goto label_16dec0;
        case 0x16dec4u: goto label_16dec4;
        case 0x16dec8u: goto label_16dec8;
        case 0x16deccu: goto label_16decc;
        case 0x16ded0u: goto label_16ded0;
        case 0x16ded4u: goto label_16ded4;
        case 0x16ded8u: goto label_16ded8;
        case 0x16dedcu: goto label_16dedc;
        case 0x16dee0u: goto label_16dee0;
        case 0x16dee4u: goto label_16dee4;
        case 0x16dee8u: goto label_16dee8;
        case 0x16deecu: goto label_16deec;
        default: break;
    }

    ctx->pc = 0x16de58u;

label_16de58:
    // 0x16de58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16de58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16de5c:
    // 0x16de5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16de5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16de60:
    // 0x16de60: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16de60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16de64:
    // 0x16de64: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16de64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16de68:
    // 0x16de68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16de68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16de6c:
    // 0x16de6c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16de6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_16de70:
    // 0x16de70: 0x8c9200fc  lw          $s2, 0xFC($a0)
    ctx->pc = 0x16de70u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
label_16de74:
    // 0x16de74: 0x8c8c0020  lw          $t4, 0x20($a0)
    ctx->pc = 0x16de74u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16de78:
    // 0x16de78: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x16de78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_16de7c:
    // 0x16de7c: 0x8d8e0038  lw          $t6, 0x38($t4)
    ctx->pc = 0x16de7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 56)));
label_16de80:
    // 0x16de80: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x16de80u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_16de84:
    // 0x16de84: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x16de84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_16de88:
    // 0x16de88: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16de88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16de8c:
    // 0x16de8c: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x16de8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_16de90:
    // 0x16de90: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x16de90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_16de94:
    // 0x16de94: 0x8c9100e4  lw          $s1, 0xE4($a0)
    ctx->pc = 0x16de94u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 228)));
label_16de98:
    // 0x16de98: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
label_16de9c:
    if (ctx->pc == 0x16DE9Cu) {
        ctx->pc = 0x16DE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE98u;
        // 0x16de9c: 0x1af3021  addu        $a2, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DEA0u;
        goto label_16dea0;
    }
    ctx->pc = 0x16DE98u;
    {
        const bool branch_taken_0x16de98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE98u;
        // 0x16de9c: 0x1af3021  addu        $a2, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16de98) {
            ctx->pc = 0x16DED0u;
            goto label_16ded0;
        }
    }
    ctx->pc = 0x16DEA0u;
label_16dea0:
    // 0x16dea0: 0x8e0e00e4  lw          $t6, 0xE4($s0)
    ctx->pc = 0x16dea0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_16dea4:
    // 0x16dea4: 0x8e0f00dc  lw          $t7, 0xDC($s0)
    ctx->pc = 0x16dea4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
label_16dea8:
    // 0x16dea8: 0x11cf000a  beq         $t6, $t7, . + 4 + (0xA << 2)
label_16deac:
    if (ctx->pc == 0x16DEACu) {
        ctx->pc = 0x16DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DEA8u;
        // 0x16deac: 0x264f0008  addiu       $t7, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DEB0u;
        goto label_16deb0;
    }
    ctx->pc = 0x16DEA8u;
    {
        const bool branch_taken_0x16dea8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x16DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DEA8u;
        // 0x16deac: 0x264f0008  addiu       $t7, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dea8) {
            ctx->pc = 0x16DED4u;
            goto label_16ded4;
        }
    }
    ctx->pc = 0x16DEB0u;
label_16deb0:
    // 0x16deb0: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x16deb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_16deb4:
    // 0x16deb4: 0xc05af28  jal         func_16BCA0
label_16deb8:
    if (ctx->pc == 0x16DEB8u) {
        ctx->pc = 0x16DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DEB4u;
        // 0x16deb8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DEBCu;
        goto label_16debc;
    }
    ctx->pc = 0x16DEB4u;
    SET_GPR_U32(ctx, 31, 0x16DEBCu);
    ctx->pc = 0x16DEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DEB4u;
    // 0x16deb8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x16DEB4u, 0x16DEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DEBCu;
label_16debc:
    // 0x16debc: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x16debcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16dec0:
    // 0x16dec0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16dec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16dec4:
    // 0x16dec4: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x16dec4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_16dec8:
    // 0x16dec8: 0x1e0f809  jalr        $t7
label_16decc:
    if (ctx->pc == 0x16DECCu) {
        ctx->pc = 0x16DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DEC8u;
        // 0x16decc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DED0u;
        goto label_16ded0;
    }
    ctx->pc = 0x16DEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16DED0u);
        ctx->pc = 0x16DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DEC8u;
        // 0x16decc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DEC8u, 0x16DED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16DED0u;
label_16ded0:
    // 0x16ded0: 0x264f0008  addiu       $t7, $s2, 0x8
    ctx->pc = 0x16ded0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_16ded4:
    // 0x16ded4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ded4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16ded8:
    // 0x16ded8: 0xae0f00fc  sw          $t7, 0xFC($s0)
    ctx->pc = 0x16ded8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 15));
label_16dedc:
    // 0x16dedc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16dedcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16dee0:
    // 0x16dee0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16dee0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16dee4:
    // 0x16dee4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16dee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16dee8:
    // 0x16dee8: 0x3e00008  jr          $ra
label_16deec:
    if (ctx->pc == 0x16DEECu) {
        ctx->pc = 0x16DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DEE8u;
        // 0x16deec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DEF0u;
        goto label_fallthrough_0x16dee8;
    }
    ctx->pc = 0x16DEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DEE8u;
        // 0x16deec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16dee8:
    ctx->pc = 0x16DEF0u;
}
