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

// Function: sub_0015ADC4
// Address: 0x15adc4 - 0x15b014
void sub_0015ADC4_0x15adc4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015ADC4_0x15adc4");
#endif

    switch (ctx->pc) {
        case 0x15adf0u: goto label_15adf0;
        case 0x15ae1cu: goto label_15ae1c;
        case 0x15ae34u: goto label_15ae34;
        case 0x15af5cu: goto label_15af5c;
        case 0x15af88u: goto label_15af88;
        case 0x15afa4u: goto label_15afa4;
        case 0x15afd0u: goto label_15afd0;
        case 0x15afecu: goto label_15afec;
        default: break;
    }

    ctx->pc = 0x15adc4u;

label_15adc4:
    // 0x15adc4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15adc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15adc8: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x15adc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x15adcc: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15adccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15add0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15add0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15add4: 0xffc40000  sd          $a0, 0x0($fp)
    ctx->pc = 0x15add4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 4));
    // 0x15add8: 0xffc50008  sd          $a1, 0x8($fp)
    ctx->pc = 0x15add8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 5));
    // 0x15addc: 0xffc60010  sd          $a2, 0x10($fp)
    ctx->pc = 0x15addcu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 6));
    // 0x15ade0: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x15ade0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ade4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15ade4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ade8: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x15ADE8u;
    SET_GPR_U32(ctx, 31, 0x15ADF0u);
    ctx->pc = 0x15ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ADE8u;
    // 0x15adec: 0x3405fff1  ori         $a1, $zero, 0xFFF1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65521);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x15ADE8u, 0x15ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ADF0u;
label_15adf0:
    // 0x15adf0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15adf0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15adf4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15adf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15adf8: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15adf8u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15adfc: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x15adfcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x15ae00: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ae00u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ae04: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x15ae04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x15ae08: 0xffcf0018  sd          $t7, 0x18($fp)
    ctx->pc = 0x15ae08u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 24), GPR_U64(ctx, 15));
    // 0x15ae0c: 0x9fcf0028  lwu         $t7, 0x28($fp)
    ctx->pc = 0x15ae0cu;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15ae10: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15ae10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ae14: 0xc07d948  jal         func_1F6520
    ctx->pc = 0x15AE14u;
    SET_GPR_U32(ctx, 31, 0x15AE1Cu);
    ctx->pc = 0x15AE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AE14u;
    // 0x15ae18: 0xdfc50018  ld          $a1, 0x18($fp) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 30), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x15AE14u, 0x15AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AE1Cu;
label_15ae1c:
    // 0x15ae1c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15ae1cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ae20: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x15ae20u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x15ae24: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15ae24u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15ae28: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15ae28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ae2c: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x15AE2Cu;
    SET_GPR_U32(ctx, 31, 0x15AE34u);
    ctx->pc = 0x15AE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AE2Cu;
    // 0x15ae30: 0x3405fff1  ori         $a1, $zero, 0xFFF1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65521);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x15AE2Cu, 0x15AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AE34u;
label_15ae34:
    // 0x15ae34: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15ae34u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ae38: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x15ae38u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x15ae3c: 0xdfcf0008  ld          $t7, 0x8($fp)
    ctx->pc = 0x15ae3cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ae40: 0x31eeffff  andi        $t6, $t7, 0xFFFF
    ctx->pc = 0x15ae40u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x15ae44: 0xdfcf0018  ld          $t7, 0x18($fp)
    ctx->pc = 0x15ae44u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15ae48: 0x1cf702d  daddu       $t6, $t6, $t7
    ctx->pc = 0x15ae48u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ae4c: 0x340ffff0  ori         $t7, $zero, 0xFFF0
    ctx->pc = 0x15ae4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65520);
    // 0x15ae50: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15ae50u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ae54: 0xffcf0018  sd          $t7, 0x18($fp)
    ctx->pc = 0x15ae54u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 24), GPR_U64(ctx, 15));
    // 0x15ae58: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15ae58u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ae5c: 0xf7c3a  dsrl        $t7, $t7, 16
    ctx->pc = 0x15ae5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 16);
    // 0x15ae60: 0x31eeffff  andi        $t6, $t7, 0xFFFF
    ctx->pc = 0x15ae60u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x15ae64: 0xdfcf0008  ld          $t7, 0x8($fp)
    ctx->pc = 0x15ae64u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ae68: 0xf7c3a  dsrl        $t7, $t7, 16
    ctx->pc = 0x15ae68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 16);
    // 0x15ae6c: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x15ae6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x15ae70: 0x1cf702d  daddu       $t6, $t6, $t7
    ctx->pc = 0x15ae70u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ae74: 0x9fcf0028  lwu         $t7, 0x28($fp)
    ctx->pc = 0x15ae74u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15ae78: 0x1cf702f  dsubu       $t6, $t6, $t7
    ctx->pc = 0x15ae78u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) - GPR_U64(ctx, 15));
    // 0x15ae7c: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15ae7cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15ae80: 0x1cf702d  daddu       $t6, $t6, $t7
    ctx->pc = 0x15ae80u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ae84: 0x340ffff1  ori         $t7, $zero, 0xFFF1
    ctx->pc = 0x15ae84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65521);
    // 0x15ae88: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x15ae88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
    // 0x15ae8c: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x15ae8cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
    // 0x15ae90: 0xdfce0018  ld          $t6, 0x18($fp)
    ctx->pc = 0x15ae90u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15ae94: 0x340ffff0  ori         $t7, $zero, 0xFFF0
    ctx->pc = 0x15ae94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65520);
    // 0x15ae98: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x15ae98u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x15ae9c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15AE9Cu;
    {
        const bool branch_taken_0x15ae9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ae9c) {
            ctx->pc = 0x15AEB8u;
            goto label_15aeb8;
        }
    }
    ctx->pc = 0x15AEA4u;
    // 0x15aea4: 0xdfcf0018  ld          $t7, 0x18($fp)
    ctx->pc = 0x15aea4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15aea8: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x15aea8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
    // 0x15aeac: 0x35ce000f  ori         $t6, $t6, 0xF
    ctx->pc = 0x15aeacu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)15);
    // 0x15aeb0: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15aeb0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15aeb4: 0xffcf0018  sd          $t7, 0x18($fp)
    ctx->pc = 0x15aeb4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 24), GPR_U64(ctx, 15));
label_15aeb8:
    // 0x15aeb8: 0xdfcf0018  ld          $t7, 0x18($fp)
    ctx->pc = 0x15aeb8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15aebc: 0x340efff0  ori         $t6, $zero, 0xFFF0
    ctx->pc = 0x15aebcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65520);
    // 0x15aec0: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x15aec0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15aec4: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15AEC4u;
    {
        const bool branch_taken_0x15aec4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15aec4) {
            ctx->pc = 0x15AEE0u;
            goto label_15aee0;
        }
    }
    ctx->pc = 0x15AECCu;
    // 0x15aecc: 0xdfcf0018  ld          $t7, 0x18($fp)
    ctx->pc = 0x15aeccu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15aed0: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x15aed0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
    // 0x15aed4: 0x35ce000f  ori         $t6, $t6, 0xF
    ctx->pc = 0x15aed4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)15);
    // 0x15aed8: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15aed8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15aedc: 0xffcf0018  sd          $t7, 0x18($fp)
    ctx->pc = 0x15aedcu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 24), GPR_U64(ctx, 15));
label_15aee0:
    // 0x15aee0: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15aee0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15aee4: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x15aee4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x15aee8: 0x35ceffe1  ori         $t6, $t6, 0xFFE1
    ctx->pc = 0x15aee8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65505);
    // 0x15aeec: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x15aeecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15aef0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15AEF0u;
    {
        const bool branch_taken_0x15aef0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15aef0) {
            ctx->pc = 0x15AF0Cu;
            goto label_15af0c;
        }
    }
    ctx->pc = 0x15AEF8u;
    // 0x15aef8: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15aef8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15aefc: 0x3c0efffe  lui         $t6, 0xFFFE
    ctx->pc = 0x15aefcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65534 << 16));
    // 0x15af00: 0x35ce001e  ori         $t6, $t6, 0x1E
    ctx->pc = 0x15af00u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)30);
    // 0x15af04: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15af04u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15af08: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x15af08u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
label_15af0c:
    // 0x15af0c: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15af0cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15af10: 0x340efff0  ori         $t6, $zero, 0xFFF0
    ctx->pc = 0x15af10u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65520);
    // 0x15af14: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x15af14u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15af18: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15AF18u;
    {
        const bool branch_taken_0x15af18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15af18) {
            ctx->pc = 0x15AF34u;
            goto label_15af34;
        }
    }
    ctx->pc = 0x15AF20u;
    // 0x15af20: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15af20u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15af24: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x15af24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
    // 0x15af28: 0x35ce000f  ori         $t6, $t6, 0xF
    ctx->pc = 0x15af28u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)15);
    // 0x15af2c: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x15af2cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
    // 0x15af30: 0xffcf0020  sd          $t7, 0x20($fp)
    ctx->pc = 0x15af30u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 15));
label_15af34:
    // 0x15af34: 0xdfcf0020  ld          $t7, 0x20($fp)
    ctx->pc = 0x15af34u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15af38: 0xf7438  dsll        $t6, $t7, 16
    ctx->pc = 0x15af38u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) << 16);
    // 0x15af3c: 0xdfcf0018  ld          $t7, 0x18($fp)
    ctx->pc = 0x15af3cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15af40: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x15af40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x15af44: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15af44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af48: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15af48u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af4c: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x15af4cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15af50: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15af50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15af54: 0x3e00008  jr          $ra
    ctx->pc = 0x15AF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF54u;
        // 0x15af58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15AF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15AF5Cu;
label_15af5c:
    // 0x15af5c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15af5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15af60: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x15af60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x15af64: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15af64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15af68: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15af68u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af6c: 0xffc40000  sd          $a0, 0x0($fp)
    ctx->pc = 0x15af6cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 4));
    // 0x15af70: 0xffc50008  sd          $a1, 0x8($fp)
    ctx->pc = 0x15af70u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 5));
    // 0x15af74: 0xffc60010  sd          $a2, 0x10($fp)
    ctx->pc = 0x15af74u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 6));
    // 0x15af78: 0xdfc40000  ld          $a0, 0x0($fp)
    ctx->pc = 0x15af78u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15af7c: 0xdfc50008  ld          $a1, 0x8($fp)
    ctx->pc = 0x15af7cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15af80: 0xc056b71  jal         func_15ADC4
    ctx->pc = 0x15AF80u;
    SET_GPR_U32(ctx, 31, 0x15AF88u);
    ctx->pc = 0x15AF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AF80u;
    // 0x15af84: 0xdfc60010  ld          $a2, 0x10($fp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADC4u;
    goto label_15adc4;
    ctx->pc = 0x15AF88u;
label_15af88:
    // 0x15af88: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15af88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af8c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15af8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af90: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15af90u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15af94: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x15af94u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15af98: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15af98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15af9c: 0x3e00008  jr          $ra
    ctx->pc = 0x15AF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15AFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF9Cu;
        // 0x15afa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15AF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15AFA4u;
label_15afa4:
    // 0x15afa4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15afa4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15afa8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x15afa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x15afac: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15afacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15afb0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15afb0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15afb4: 0xffc40000  sd          $a0, 0x0($fp)
    ctx->pc = 0x15afb4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 4));
    // 0x15afb8: 0xffc50008  sd          $a1, 0x8($fp)
    ctx->pc = 0x15afb8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 5));
    // 0x15afbc: 0xffc60010  sd          $a2, 0x10($fp)
    ctx->pc = 0x15afbcu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 6));
    // 0x15afc0: 0xdfc40000  ld          $a0, 0x0($fp)
    ctx->pc = 0x15afc0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15afc4: 0xdfc50008  ld          $a1, 0x8($fp)
    ctx->pc = 0x15afc4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15afc8: 0xc056b71  jal         func_15ADC4
    ctx->pc = 0x15AFC8u;
    SET_GPR_U32(ctx, 31, 0x15AFD0u);
    ctx->pc = 0x15AFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AFC8u;
    // 0x15afcc: 0xdfc60010  ld          $a2, 0x10($fp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADC4u;
    goto label_15adc4;
    ctx->pc = 0x15AFD0u;
label_15afd0:
    // 0x15afd0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15afd0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15afd4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15afd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15afd8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15afd8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15afdc: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x15afdcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15afe0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15afe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15afe4: 0x3e00008  jr          $ra
    ctx->pc = 0x15AFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15AFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AFE4u;
        // 0x15afe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15AFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15AFECu;
label_15afec:
    // 0x15afec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15afecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15aff0: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x15aff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x15aff4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15aff4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15aff8: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15aff8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15affc: 0x25ef42a8  addiu       $t7, $t7, 0x42A8
    ctx->pc = 0x15affcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17064));
    // 0x15b000: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15b000u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b004: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15b004u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b008: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x15b008u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15b00c: 0x3e00008  jr          $ra
    ctx->pc = 0x15B00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B00Cu;
        // 0x15b010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B014u;
}
