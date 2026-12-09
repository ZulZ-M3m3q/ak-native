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

// Function: sub_001AEE88
// Address: 0x1aee88 - 0x1aef98
void sub_001AEE88_0x1aee88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AEE88_0x1aee88");
#endif

    switch (ctx->pc) {
        case 0x1aeeb8u: goto label_1aeeb8;
        case 0x1aeec0u: goto label_1aeec0;
        case 0x1aef08u: goto label_1aef08;
        case 0x1aef14u: goto label_1aef14;
        case 0x1aef20u: goto label_1aef20;
        case 0x1aef28u: goto label_1aef28;
        case 0x1aef30u: goto label_1aef30;
        case 0x1aef50u: goto label_1aef50;
        case 0x1aef6cu: goto label_1aef6c;
        case 0x1aef74u: goto label_1aef74;
        case 0x1aef80u: goto label_1aef80;
        default: break;
    }

    ctx->pc = 0x1aee88u;

    // 0x1aee88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1aee88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1aee8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1aee8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aee90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1aee90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1aee94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1aee94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1aee98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1aee98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1aee9c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1aee9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1aeea0: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1aeea0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1aeea4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1aeea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1aeea8: 0x26103800  addiu       $s0, $s0, 0x3800
    ctx->pc = 0x1aeea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14336));
    // 0x1aeeac: 0x26110424  addiu       $s1, $s0, 0x424
    ctx->pc = 0x1aeeacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1060));
    // 0x1aeeb0: 0xc079aa0  jal         func_1E6A80
    ctx->pc = 0x1AEEB0u;
    SET_GPR_U32(ctx, 31, 0x1AEEB8u);
    ctx->pc = 0x1AEEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEEB0u;
    // 0x1aeeb4: 0x26120434  addiu       $s2, $s0, 0x434 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1076));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6A80u, 0x1AEEB0u, 0x1AEEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEEB8u;
label_1aeeb8:
    // 0x1aeeb8: 0xc079868  jal         func_1E61A0
    ctx->pc = 0x1AEEB8u;
    SET_GPR_U32(ctx, 31, 0x1AEEC0u);
    ctx->pc = 0x1AEEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEEB8u;
    // 0x1aeebc: 0x26130414  addiu       $s3, $s0, 0x414 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1044));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E61A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E61A0u, 0x1AEEB8u, 0x1AEEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEEC0u;
label_1aeec0:
    // 0x1aeec0: 0xae000404  sw          $zero, 0x404($s0)
    ctx->pc = 0x1aeec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1028), GPR_U32(ctx, 0));
    // 0x1aeec4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1aeec4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aeec8: 0xae0f0400  sw          $t7, 0x400($s0)
    ctx->pc = 0x1aeec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1024), GPR_U32(ctx, 15));
    // 0x1aeecc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1aeeccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aeed0: 0xae000408  sw          $zero, 0x408($s0)
    ctx->pc = 0x1aeed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1032), GPR_U32(ctx, 0));
    // 0x1aeed4: 0xe707c  dsll32      $t6, $t6, 1
    ctx->pc = 0x1aeed4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 1));
    // 0x1aeed8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1aeed8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aeedc: 0xae000410  sw          $zero, 0x410($s0)
    ctx->pc = 0x1aeedcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1040), GPR_U32(ctx, 0));
    // 0x1aeee0: 0xde0d0408  ld          $t5, 0x408($s0)
    ctx->pc = 0x1aeee0u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 16), 1032)));
    // 0x1aeee4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1aeee4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1aeee8: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1aeee8u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1aeeec: 0xe7027  nor         $t6, $zero, $t6
    ctx->pc = 0x1aeeecu;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x1aeef0: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1aeef0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1aeef4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1aeef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeef8: 0x1ae6824  and         $t5, $t5, $t6
    ctx->pc = 0x1aeef8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1aeefc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1aeefcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef00: 0xc06bfca  jal         func_1AFF28
    ctx->pc = 0x1AEF00u;
    SET_GPR_U32(ctx, 31, 0x1AEF08u);
    ctx->pc = 0x1AEF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF00u;
    // 0x1aef04: 0xfe0d0408  sd          $t5, 0x408($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 1032), GPR_U64(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFF28u, 0x1AEF00u, 0x1AEF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF08u;
label_1aef08:
    // 0x1aef08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aef08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef0c: 0xc06c02e  jal         func_1B00B8
    ctx->pc = 0x1AEF0Cu;
    SET_GPR_U32(ctx, 31, 0x1AEF14u);
    ctx->pc = 0x1AEF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF0Cu;
    // 0x1aef10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B8u, 0x1AEF0Cu, 0x1AEF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF14u;
label_1aef14:
    // 0x1aef14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1aef14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef18: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AEF18u;
    SET_GPR_U32(ctx, 31, 0x1AEF20u);
    ctx->pc = 0x1AEF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF18u;
    // 0x1aef1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AEF18u, 0x1AEF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF20u;
label_1aef20:
    // 0x1aef20: 0xc06bf96  jal         func_1AFE58
    ctx->pc = 0x1AEF20u;
    SET_GPR_U32(ctx, 31, 0x1AEF28u);
    ctx->pc = 0x1AEF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF20u;
    // 0x1aef24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFE58u, 0x1AEF20u, 0x1AEF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF28u;
label_1aef28:
    // 0x1aef28: 0xc06bfe8  jal         func_1AFFA0
    ctx->pc = 0x1AEF28u;
    SET_GPR_U32(ctx, 31, 0x1AEF30u);
    ctx->pc = 0x1AEF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF28u;
    // 0x1aef2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFFA0u, 0x1AEF28u, 0x1AEF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF30u;
label_1aef30:
    // 0x1aef30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1aef30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1aef34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aef38: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1aef38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1aef3c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1aef3cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aef40: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1aef40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1aef44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1aef44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aef48: 0x806bfe8  j           func_1AFFA0
    ctx->pc = 0x1AEF48u;
    ctx->pc = 0x1AEF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF48u;
    // 0x1aef4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFFA0u;
    sub_001AFFA0_0x1affa0(rdram, ctx, runtime); return;
    ctx->pc = 0x1AEF50u;
label_1aef50:
    // 0x1aef50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aef50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aef54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1aef54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1aef58: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1aef58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1aef5c: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1aef5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1aef60: 0x26103800  addiu       $s0, $s0, 0x3800
    ctx->pc = 0x1aef60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14336));
    // 0x1aef64: 0xc06bf78  jal         func_1AFDE0
    ctx->pc = 0x1AEF64u;
    SET_GPR_U32(ctx, 31, 0x1AEF6Cu);
    ctx->pc = 0x1AEF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF64u;
    // 0x1aef68: 0x26040414  addiu       $a0, $s0, 0x414 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1044));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFDE0u, 0x1AEF64u, 0x1AEF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF6Cu;
label_1aef6c:
    // 0x1aef6c: 0xc06bf78  jal         func_1AFDE0
    ctx->pc = 0x1AEF6Cu;
    SET_GPR_U32(ctx, 31, 0x1AEF74u);
    ctx->pc = 0x1AEF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF6Cu;
    // 0x1aef70: 0x26040424  addiu       $a0, $s0, 0x424 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFDE0u, 0x1AEF6Cu, 0x1AEF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF74u;
label_1aef74:
    // 0x1aef74: 0x26100434  addiu       $s0, $s0, 0x434
    ctx->pc = 0x1aef74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1076));
    // 0x1aef78: 0xc06bf78  jal         func_1AFDE0
    ctx->pc = 0x1AEF78u;
    SET_GPR_U32(ctx, 31, 0x1AEF80u);
    ctx->pc = 0x1AEF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF78u;
    // 0x1aef7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFDE0u, 0x1AEF78u, 0x1AEF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEF80u;
label_1aef80:
    // 0x1aef80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1aef80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aef84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aef84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef88: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1aef88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1aef8c: 0x8079aa0  j           func_1E6A80
    ctx->pc = 0x1AEF8Cu;
    ctx->pc = 0x1AEF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEF8Cu;
    // 0x1aef90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6A80u;
    sub_001E6A80_0x1e6a80(rdram, ctx, runtime); return;
    ctx->pc = 0x1AEF94u;
    // 0x1aef94: 0x0  nop
    ctx->pc = 0x1aef94u;
    // NOP
    ctx->pc = 0x1aef98u;
}
