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

// Function: sub_00247FA0
// Address: 0x247fa0 - 0x248140
void sub_00247FA0_0x247fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247FA0_0x247fa0");
#endif

    switch (ctx->pc) {
        case 0x247fecu: goto label_247fec;
        case 0x248004u: goto label_248004;
        case 0x248020u: goto label_248020;
        case 0x248030u: goto label_248030;
        case 0x24804cu: goto label_24804c;
        case 0x248054u: goto label_248054;
        case 0x248078u: goto label_248078;
        case 0x24809cu: goto label_24809c;
        case 0x2480b4u: goto label_2480b4;
        case 0x2480c8u: goto label_2480c8;
        case 0x2480e0u: goto label_2480e0;
        case 0x2480f8u: goto label_2480f8;
        case 0x248100u: goto label_248100;
        case 0x248128u: goto label_248128;
        default: break;
    }

    ctx->pc = 0x247fa0u;

    // 0x247fa0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x247fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x247fa4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x247fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x247fa8: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x247fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x247fac: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x247facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x247fb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x247fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247fb4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x247fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x247fb8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x247fb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247fbc: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x247fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x247fc0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x247fc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247fc4: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x247fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x247fc8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x247fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x247fcc: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x247fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x247fd0: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x247fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x247fd4: 0x108f0028  beq         $a0, $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x247FD4u;
    {
        const bool branch_taken_0x247fd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x247FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247FD4u;
        // 0x247fd8: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247fd4) {
            ctx->pc = 0x248078u;
            goto label_248078;
        }
    }
    ctx->pc = 0x247FDCu;
    // 0x247fdc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x247FDCu;
    {
        const bool branch_taken_0x247fdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x247FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247FDCu;
        // 0x247fe0: 0x2485fffc  addiu       $a1, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247fdc) {
            ctx->pc = 0x247FF0u;
            goto label_247ff0;
        }
    }
    ctx->pc = 0x247FE4u;
    // 0x247fe4: 0xc08d516  jal         func_235458
    ctx->pc = 0x247FE4u;
    SET_GPR_U32(ctx, 31, 0x247FECu);
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x247FE4u, 0x247FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247FECu;
label_247fec:
    // 0x247fec: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x247fecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_247ff0:
    // 0x247ff0: 0x25cf0004  addiu       $t7, $t6, 0x4
    ctx->pc = 0x247ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x247ff4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x247ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ff8: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x247ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x247ffc: 0xc08d516  jal         func_235458
    ctx->pc = 0x247FFCu;
    SET_GPR_U32(ctx, 31, 0x248004u);
    ctx->pc = 0x248000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247FFCu;
    // 0x248000: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x247FFCu, 0x248004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248004u;
label_248004:
    // 0x248004: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x248004u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x248008: 0x25d1fff8  addiu       $s1, $t6, -0x8
    ctx->pc = 0x248008u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967288));
    // 0x24800c: 0x2337823  subu        $t7, $s1, $s3
    ctx->pc = 0x24800cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x248010: 0xf8083  sra         $s0, $t7, 2
    ctx->pc = 0x248010u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 15), 2));
    // 0x248014: 0x1a000009  blez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x248014u;
    {
        const bool branch_taken_0x248014 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x248018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248014u;
        // 0x248018: 0x25d2fffc  addiu       $s2, $t6, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248014) {
            ctx->pc = 0x24803Cu;
            goto label_24803c;
        }
    }
    ctx->pc = 0x24801Cu;
    // 0x24801c: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x24801cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
label_248020:
    // 0x248020: 0x2631fffc  addiu       $s1, $s1, -0x4
    ctx->pc = 0x248020u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x248024: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x248024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248028: 0xc08d4f0  jal         func_2353C0
    ctx->pc = 0x248028u;
    SET_GPR_U32(ctx, 31, 0x248030u);
    ctx->pc = 0x24802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248028u;
    // 0x24802c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2353C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2353C0u, 0x248028u, 0x248030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248030u;
label_248030:
    // 0x248030: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x248030u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x248034: 0x5e00fffa  bgtzl       $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x248034u;
    {
        const bool branch_taken_0x248034 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x248034) {
            ctx->pc = 0x248038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248034u;
            // 0x248038: 0x2652fffc  addiu       $s2, $s2, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248020;
        }
    }
    ctx->pc = 0x24803Cu;
label_24803c:
    // 0x24803c: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x24803cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x248040: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x248040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248044: 0xc08d4f0  jal         func_2353C0
    ctx->pc = 0x248044u;
    SET_GPR_U32(ctx, 31, 0x24804Cu);
    ctx->pc = 0x248048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248044u;
    // 0x248048: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2353C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2353C0u, 0x248044u, 0x24804Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24804Cu;
label_24804c:
    // 0x24804c: 0xc08f056  jal         func_23C158
    ctx->pc = 0x24804Cu;
    SET_GPR_U32(ctx, 31, 0x248054u);
    ctx->pc = 0x248050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24804Cu;
    // 0x248050: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x24804Cu, 0x248054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248054u;
label_248054:
    // 0x248054: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x248054u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x248058: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x248058u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24805c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x24805cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x248060: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x248060u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x248064: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x248064u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x248068: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x248068u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x24806c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x24806cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x248070: 0x3e00008  jr          $ra
    ctx->pc = 0x248070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248070u;
        // 0x248074: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248078u;
label_248078:
    // 0x248078: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x248078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x24807c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x24807cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248080: 0x8f7823  subu        $t7, $a0, $t7
    ctx->pc = 0x248080u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x248084: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x248084u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x248088: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x248088u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x24808c: 0x1cf680b  movn        $t5, $t6, $t7
    ctx->pc = 0x24808cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x248090: 0xda880  sll         $s5, $t5, 2
    ctx->pc = 0x248090u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x248094: 0xc089a4c  jal         func_226930
    ctx->pc = 0x248094u;
    SET_GPR_U32(ctx, 31, 0x24809Cu);
    ctx->pc = 0x248098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248094u;
    // 0x248098: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x248094u, 0x24809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24809Cu;
label_24809c:
    // 0x24809c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x24809cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2480a0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2480a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2480a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2480a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2480a8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2480a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2480ac: 0xc0920b0  jal         func_2482C0
    ctx->pc = 0x2480ACu;
    SET_GPR_U32(ctx, 31, 0x2480B4u);
    ctx->pc = 0x2480B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2480ACu;
    // 0x2480b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2482C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2482C0u, 0x2480ACu, 0x2480B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2480B4u;
label_2480b4:
    // 0x2480b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2480B4u;
    {
        const bool branch_taken_0x2480b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2480B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2480B4u;
        // 0x2480b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2480b4) {
            ctx->pc = 0x2480C8u;
            goto label_2480c8;
        }
    }
    ctx->pc = 0x2480BCu;
    // 0x2480bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2480bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2480c0: 0xc08d516  jal         func_235458
    ctx->pc = 0x2480C0u;
    SET_GPR_U32(ctx, 31, 0x2480C8u);
    ctx->pc = 0x2480C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2480C0u;
    // 0x2480c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x2480C0u, 0x2480C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2480C8u;
label_2480c8:
    // 0x2480c8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2480c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2480cc: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2480ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2480d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2480d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2480d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2480d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2480d8: 0xc0920b0  jal         func_2482C0
    ctx->pc = 0x2480D8u;
    SET_GPR_U32(ctx, 31, 0x2480E0u);
    ctx->pc = 0x2480DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2480D8u;
    // 0x2480dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2482C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2482C0u, 0x2480D8u, 0x2480E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2480E0u;
label_2480e0:
    // 0x2480e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2480e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2480e4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2480e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2480e8: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x2480e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x2480ec: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x2480ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2480f0: 0x11f10009  beq         $t7, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2480F0u;
    {
        const bool branch_taken_0x2480f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        ctx->pc = 0x2480F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2480F0u;
        // 0x2480f4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2480f0) {
            ctx->pc = 0x248118u;
            goto label_248118;
        }
    }
    ctx->pc = 0x2480F8u;
label_2480f8:
    // 0x2480f8: 0xc08f056  jal         func_23C158
    ctx->pc = 0x2480F8u;
    SET_GPR_U32(ctx, 31, 0x248100u);
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x2480F8u, 0x248100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248100u;
label_248100:
    // 0x248100: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x248100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x248104: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x248104u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x248108: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x248108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x24810c: 0x15f1fffa  bne         $t7, $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24810Cu;
    {
        const bool branch_taken_0x24810c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x248110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24810Cu;
        // 0x248110: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24810c) {
            ctx->pc = 0x2480F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2480f8;
        }
    }
    ctx->pc = 0x248114u;
    // 0x248114: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x248114u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_248118:
    // 0x248118: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x248118u;
    {
        const bool branch_taken_0x248118 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x248118) {
            ctx->pc = 0x24811Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248118u;
            // 0x24811c: 0x2957821  addu        $t7, $s4, $s5 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24812Cu;
            goto label_24812c;
        }
    }
    ctx->pc = 0x248120u;
    // 0x248120: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x248120u;
    SET_GPR_U32(ctx, 31, 0x248128u);
    ctx->pc = 0x248124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248120u;
    // 0x248124: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x248120u, 0x248128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248128u;
label_248128:
    // 0x248128: 0x2957821  addu        $t7, $s4, $s5
    ctx->pc = 0x248128u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
label_24812c:
    // 0x24812c: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x24812cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x248130: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x248130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x248134: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x248134u;
    {
        const bool branch_taken_0x248134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248134u;
        // 0x248138: 0xae140004  sw          $s4, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248134) {
            ctx->pc = 0x248054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248054;
        }
    }
    ctx->pc = 0x24813Cu;
    // 0x24813c: 0x0  nop
    ctx->pc = 0x24813cu;
    // NOP
    ctx->pc = 0x248140u;
}
