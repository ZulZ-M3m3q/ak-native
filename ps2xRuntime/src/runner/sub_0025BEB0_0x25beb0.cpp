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

// Function: sub_0025BEB0
// Address: 0x25beb0 - 0x25c050
void sub_0025BEB0_0x25beb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025BEB0_0x25beb0");
#endif

    switch (ctx->pc) {
        case 0x25bec8u: goto label_25bec8;
        case 0x25beecu: goto label_25beec;
        case 0x25bf04u: goto label_25bf04;
        case 0x25bf10u: goto label_25bf10;
        case 0x25bf18u: goto label_25bf18;
        case 0x25bf30u: goto label_25bf30;
        case 0x25bf54u: goto label_25bf54;
        case 0x25bf6cu: goto label_25bf6c;
        case 0x25bf78u: goto label_25bf78;
        case 0x25bf80u: goto label_25bf80;
        case 0x25bfa4u: goto label_25bfa4;
        case 0x25bfbcu: goto label_25bfbc;
        case 0x25bfd4u: goto label_25bfd4;
        case 0x25bfe0u: goto label_25bfe0;
        case 0x25bfe8u: goto label_25bfe8;
        case 0x25c00cu: goto label_25c00c;
        case 0x25c024u: goto label_25c024;
        case 0x25c03cu: goto label_25c03c;
        case 0x25c048u: goto label_25c048;
        default: break;
    }

    ctx->pc = 0x25beb0u;

    // 0x25beb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25beb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25beb4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25beb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25beb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25beb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25bebc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25bebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25bec0: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x25BEC0u;
    SET_GPR_U32(ctx, 31, 0x25BEC8u);
    ctx->pc = 0x25BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BEC0u;
    // 0x25bec4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25BEC0u, 0x25BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BEC8u;
label_25bec8:
    // 0x25bec8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25bec8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25becc: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x25beccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x25bed0: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25bed0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25bed4: 0x25ce3de0  addiu       $t6, $t6, 0x3DE0
    ctx->pc = 0x25bed4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15840));
    // 0x25bed8: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x25bed8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x25bedc: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25bedcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25bee0: 0xae2e000c  sw          $t6, 0xC($s1)
    ctx->pc = 0x25bee0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 14));
    // 0x25bee4: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x25BEE4u;
    SET_GPR_U32(ctx, 31, 0x25BEECu);
    ctx->pc = 0x25BEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BEE4u;
    // 0x25bee8: 0x2484139c  addiu       $a0, $a0, 0x139C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x25BEE4u, 0x25BEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BEECu;
label_25beec:
    // 0x25beec: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x25beecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x25bef0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25bef0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bef4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25bef4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25bef8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25bef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25befc: 0x3e00008  jr          $ra
    ctx->pc = 0x25BEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BEFCu;
        // 0x25bf00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BF04u;
label_25bf04:
    // 0x25bf04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25bf04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf08: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25BF08u;
    SET_GPR_U32(ctx, 31, 0x25BF10u);
    ctx->pc = 0x25BF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF08u;
    // 0x25bf0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25BF08u, 0x25BF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF10u;
label_25bf10:
    // 0x25bf10: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25BF10u;
    SET_GPR_U32(ctx, 31, 0x25BF18u);
    ctx->pc = 0x25BF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF10u;
    // 0x25bf14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25BF10u, 0x25BF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF18u;
label_25bf18:
    // 0x25bf18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25bf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25bf1c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25bf1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25bf20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25bf20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25bf24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25bf24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25bf28: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x25BF28u;
    SET_GPR_U32(ctx, 31, 0x25BF30u);
    ctx->pc = 0x25BF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF28u;
    // 0x25bf2c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25BF28u, 0x25BF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF30u;
label_25bf30:
    // 0x25bf30: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25bf30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25bf34: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x25bf34u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x25bf38: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25bf38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25bf3c: 0x25ce3de0  addiu       $t6, $t6, 0x3DE0
    ctx->pc = 0x25bf3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15840));
    // 0x25bf40: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x25bf40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x25bf44: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25bf44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25bf48: 0xae2e000c  sw          $t6, 0xC($s1)
    ctx->pc = 0x25bf48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 14));
    // 0x25bf4c: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x25BF4Cu;
    SET_GPR_U32(ctx, 31, 0x25BF54u);
    ctx->pc = 0x25BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF4Cu;
    // 0x25bf50: 0x2484139c  addiu       $a0, $a0, 0x139C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x25BF4Cu, 0x25BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF54u;
label_25bf54:
    // 0x25bf54: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x25bf54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x25bf58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25bf58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bf5c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25bf5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25bf60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25bf60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bf64: 0x3e00008  jr          $ra
    ctx->pc = 0x25BF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF64u;
        // 0x25bf68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BF6Cu;
label_25bf6c:
    // 0x25bf6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25bf6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf70: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25BF70u;
    SET_GPR_U32(ctx, 31, 0x25BF78u);
    ctx->pc = 0x25BF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF70u;
    // 0x25bf74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25BF70u, 0x25BF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF78u;
label_25bf78:
    // 0x25bf78: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25BF78u;
    SET_GPR_U32(ctx, 31, 0x25BF80u);
    ctx->pc = 0x25BF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF78u;
    // 0x25bf7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25BF78u, 0x25BF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF80u;
label_25bf80:
    // 0x25bf80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25bf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25bf84: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25bf84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x25bf88: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x25bf88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x25bf8c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x25bf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x25bf90: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x25bf90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25bf94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25bf98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25bf98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf9c: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x25BF9Cu;
    SET_GPR_U32(ctx, 31, 0x25BFA4u);
    ctx->pc = 0x25BFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF9Cu;
    // 0x25bfa0: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25BF9Cu, 0x25BFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BFA4u;
label_25bfa4:
    // 0x25bfa4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25bfa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25bfa8: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x25bfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    // 0x25bfac: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25bfacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25bfb0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25bfb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bfb4: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x25BFB4u;
    SET_GPR_U32(ctx, 31, 0x25BFBCu);
    ctx->pc = 0x25BFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BFB4u;
    // 0x25bfb8: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x25BFB4u, 0x25BFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BFBCu;
label_25bfbc:
    // 0x25bfbc: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x25bfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x25bfc0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x25bfc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bfc4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25bfc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25bfc8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25bfc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25bfcc: 0x3e00008  jr          $ra
    ctx->pc = 0x25BFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFCCu;
        // 0x25bfd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BFD4u;
label_25bfd4:
    // 0x25bfd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25bfd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bfd8: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25BFD8u;
    SET_GPR_U32(ctx, 31, 0x25BFE0u);
    ctx->pc = 0x25BFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BFD8u;
    // 0x25bfdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25BFD8u, 0x25BFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BFE0u;
label_25bfe0:
    // 0x25bfe0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25BFE0u;
    SET_GPR_U32(ctx, 31, 0x25BFE8u);
    ctx->pc = 0x25BFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BFE0u;
    // 0x25bfe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25BFE0u, 0x25BFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BFE8u;
label_25bfe8:
    // 0x25bfe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25bfe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25bfec: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25bfecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x25bff0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x25bff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x25bff4: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x25bff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x25bff8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x25bff8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bffc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25bffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25c000: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c004: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x25C004u;
    SET_GPR_U32(ctx, 31, 0x25C00Cu);
    ctx->pc = 0x25C008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C004u;
    // 0x25c008: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25C004u, 0x25C00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C00Cu;
label_25c00c:
    // 0x25c00c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c00cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c010: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x25c010u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    // 0x25c014: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25c014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25c018: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25c018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c01c: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x25C01Cu;
    SET_GPR_U32(ctx, 31, 0x25C024u);
    ctx->pc = 0x25C020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C01Cu;
    // 0x25c020: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x25C01Cu, 0x25C024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C024u;
label_25c024:
    // 0x25c024: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x25c024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x25c028: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x25c028u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c02c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25c02cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25c030: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25c030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c034: 0x3e00008  jr          $ra
    ctx->pc = 0x25C034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C034u;
        // 0x25c038: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C03Cu;
label_25c03c:
    // 0x25c03c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c03cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c040: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C040u;
    SET_GPR_U32(ctx, 31, 0x25C048u);
    ctx->pc = 0x25C044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C040u;
    // 0x25c044: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C040u, 0x25C048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C048u;
label_25c048:
    // 0x25c048: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C048u;
    SET_GPR_U32(ctx, 31, 0x25C050u);
    ctx->pc = 0x25C04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C048u;
    // 0x25c04c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C048u, 0x25C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C050u;
}
