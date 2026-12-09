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

// Function: sub_0014DF80
// Address: 0x14df80 - 0x14e1c8
void sub_0014DF80_0x14df80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DF80_0x14df80");
#endif

    switch (ctx->pc) {
        case 0x14e008u: goto label_14e008;
        case 0x14e028u: goto label_14e028;
        case 0x14e03cu: goto label_14e03c;
        case 0x14e07cu: goto label_14e07c;
        case 0x14e098u: goto label_14e098;
        case 0x14e0c0u: goto label_14e0c0;
        case 0x14e0c8u: goto label_14e0c8;
        case 0x14e0ecu: goto label_14e0ec;
        case 0x14e134u: goto label_14e134;
        case 0x14e13cu: goto label_14e13c;
        case 0x14e17cu: goto label_14e17c;
        case 0x14e198u: goto label_14e198;
        default: break;
    }

    ctx->pc = 0x14df80u;

    // 0x14df80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14df80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14df84: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x14df84u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14df88: 0xe7ba0058  swc1        $f26, 0x58($sp)
    ctx->pc = 0x14df88u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x14df8c: 0xe7b90054  swc1        $f25, 0x54($sp)
    ctx->pc = 0x14df8cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x14df90: 0xe7b80050  swc1        $f24, 0x50($sp)
    ctx->pc = 0x14df90u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x14df94: 0xe7b7004c  swc1        $f23, 0x4C($sp)
    ctx->pc = 0x14df94u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x14df98: 0xe7b60048  swc1        $f22, 0x48($sp)
    ctx->pc = 0x14df98u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x14df9c: 0xe7b50044  swc1        $f21, 0x44($sp)
    ctx->pc = 0x14df9cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x14dfa0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x14dfa0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x14dfa4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14dfa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14dfa8: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x14dfa8u;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x14dfac: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x14dfacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x14dfb0: 0x46006e46  mov.s       $f25, $f13
    ctx->pc = 0x14dfb0u;
    ctx->f[25] = FPU_MOV_S(ctx->f[13]);
    // 0x14dfb4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x14dfb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x14dfb8: 0x46007686  mov.s       $f26, $f14
    ctx->pc = 0x14dfb8u;
    ctx->f[26] = FPU_MOV_S(ctx->f[14]);
    // 0x14dfbc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14dfbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14dfc0: 0x46007dc6  mov.s       $f23, $f15
    ctx->pc = 0x14dfc0u;
    ctx->f[23] = FPU_MOV_S(ctx->f[15]);
    // 0x14dfc4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14dfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14dfc8: 0x46008546  mov.s       $f21, $f16
    ctx->pc = 0x14dfc8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[16]);
    // 0x14dfcc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14dfccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14dfd0: 0x46008d86  mov.s       $f22, $f17
    ctx->pc = 0x14dfd0u;
    ctx->f[22] = FPU_MOV_S(ctx->f[17]);
    // 0x14dfd4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14dfd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14dfd8: 0x46009506  mov.s       $f20, $f18
    ctx->pc = 0x14dfd8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[18]);
    // 0x14dfdc: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x14dfdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x14dfe0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x14dfe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dfe4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x14dfe4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dfe8: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x14dfe8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dfec: 0x10c00053  beqz        $a2, . + 4 + (0x53 << 2)
    ctx->pc = 0x14DFECu;
    {
        const bool branch_taken_0x14dfec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DFECu;
        // 0x14dff0: 0x8c930028  lw          $s3, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dfec) {
            ctx->pc = 0x14E13Cu;
            goto label_14e13c;
        }
    }
    ctx->pc = 0x14DFF4u;
    // 0x14dff4: 0x8e6e0058  lw          $t6, 0x58($s3)
    ctx->pc = 0x14dff4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x14dff8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x14dff8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dffc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14dffcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14e000: 0x25e40330  addiu       $a0, $t7, 0x330
    ctx->pc = 0x14e000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 816));
    // 0x14e004: 0x25ee033c  addiu       $t6, $t7, 0x33C
    ctx->pc = 0x14e004u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 828));
label_14e008:
    // 0x14e008: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14e008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14e00c: 0x11e60049  beq         $t7, $a2, . + 4 + (0x49 << 2)
    ctx->pc = 0x14E00Cu;
    {
        const bool branch_taken_0x14e00c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        ctx->pc = 0x14E010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E00Cu;
        // 0x14e010: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e00c) {
            ctx->pc = 0x14E134u;
            goto label_14e134;
        }
    }
    ctx->pc = 0x14E014u;
    // 0x14e014: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x14e014u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x14e018: 0x2d8f0010  sltiu       $t7, $t4, 0x10
    ctx->pc = 0x14e018u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14e01c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14E01Cu;
    {
        const bool branch_taken_0x14e01c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E01Cu;
        // 0x14e020: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e01c) {
            ctx->pc = 0x14E008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e008;
        }
    }
    ctx->pc = 0x14E024u;
    // 0x14e024: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x14e024u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14e028:
    // 0x14e028: 0x8d650008  lw          $a1, 0x8($t3)
    ctx->pc = 0x14e028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x14e02c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14e02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e030: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14e030u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e034: 0xc054542  jal         func_151508
    ctx->pc = 0x14E034u;
    SET_GPR_U32(ctx, 31, 0x14E03Cu);
    ctx->pc = 0x14E038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E034u;
    // 0x14e038: 0xb52821  addu        $a1, $a1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151508u, 0x14E034u, 0x14E03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E03Cu;
label_14e03c:
    // 0x14e03c: 0x8e6c0058  lw          $t4, 0x58($s3)
    ctx->pc = 0x14e03cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x14e040: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14e040u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14e044: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14e044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14e048: 0x106900  sll         $t5, $s0, 4
    ctx->pc = 0x14e048u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x14e04c: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x14e04cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x14e050: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14e050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e054: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x14e054u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e058: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x14e058u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e05c: 0x8dcc000c  lw          $t4, 0xC($t6)
    ctx->pc = 0x14e05cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x14e060: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14e060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14e064: 0x8dc50008  lw          $a1, 0x8($t6)
    ctx->pc = 0x14e064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x14e068: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x14e068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e06c: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x14e06cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x14e070: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x14e070u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x14e074: 0xc08090e  jal         func_202438
    ctx->pc = 0x14E074u;
    SET_GPR_U32(ctx, 31, 0x14E07Cu);
    ctx->pc = 0x14E078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E074u;
    // 0x14e078: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14E074u, 0x14E07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E07Cu;
label_14e07c:
    // 0x14e07c: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14e07cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14e080: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14E080u;
    {
        const bool branch_taken_0x14e080 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E080u;
        // 0x14e084: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e080) {
            ctx->pc = 0x14E098u;
            goto label_14e098;
        }
    }
    ctx->pc = 0x14E088u;
    // 0x14e088: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14e088u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14e08c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14e08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e090: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14E090u;
    SET_GPR_U32(ctx, 31, 0x14E098u);
    ctx->pc = 0x14E094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E090u;
    // 0x14e094: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14E090u, 0x14E098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E098u;
label_14e098:
    // 0x14e098: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14e098u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14e09c: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14e09cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14e0a0: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14E0A0u;
    {
        const bool branch_taken_0x14e0a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E0A0u;
        // 0x14e0a4: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e0a0) {
            ctx->pc = 0x14E07Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e07c;
        }
    }
    ctx->pc = 0x14E0A8u;
    // 0x14e0a8: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x14e0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x14e0ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x14e0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e0b0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x14e0b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e0b4: 0x24a530a0  addiu       $a1, $a1, 0x30A0
    ctx->pc = 0x14e0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12448));
    // 0x14e0b8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x14e0b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e0bc: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x14e0bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_14e0c0:
    // 0x14e0c0: 0xc0545b0  jal         func_1516C0
    ctx->pc = 0x14E0C0u;
    SET_GPR_U32(ctx, 31, 0x14E0C8u);
    ctx->pc = 0x1516C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1516C0u, 0x14E0C0u, 0x14E0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E0C8u;
label_14e0c8:
    // 0x14e0c8: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x14e0c8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x14e0cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14e0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e0d0: 0x4600cb46  mov.s       $f13, $f25
    ctx->pc = 0x14e0d0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[25]);
    // 0x14e0d4: 0x4600d386  mov.s       $f14, $f26
    ctx->pc = 0x14e0d4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[26]);
    // 0x14e0d8: 0x4600bbc6  mov.s       $f15, $f23
    ctx->pc = 0x14e0d8u;
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    // 0x14e0dc: 0x4600ac06  mov.s       $f16, $f21
    ctx->pc = 0x14e0dcu;
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    // 0x14e0e0: 0x4600b446  mov.s       $f17, $f22
    ctx->pc = 0x14e0e0u;
    ctx->f[17] = FPU_MOV_S(ctx->f[22]);
    // 0x14e0e4: 0xc054792  jal         func_151E48
    ctx->pc = 0x14E0E4u;
    SET_GPR_U32(ctx, 31, 0x14E0ECu);
    ctx->pc = 0x14E0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E0E4u;
    // 0x14e0e8: 0x4600a486  mov.s       $f18, $f20 (Delay Slot)
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x151E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151E48u, 0x14E0E4u, 0x14E0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E0ECu;
label_14e0ec:
    // 0x14e0ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14e0ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14e0f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14e0f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e0f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14e0f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14e0f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14e0f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14e0fc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14e0fcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14e100: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14e100u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14e104: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x14e104u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14e108: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x14e108u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14e10c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x14e10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14e110: 0xc7ba0058  lwc1        $f26, 0x58($sp)
    ctx->pc = 0x14e110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x14e114: 0xc7b90054  lwc1        $f25, 0x54($sp)
    ctx->pc = 0x14e114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x14e118: 0xc7b80050  lwc1        $f24, 0x50($sp)
    ctx->pc = 0x14e118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x14e11c: 0xc7b7004c  lwc1        $f23, 0x4C($sp)
    ctx->pc = 0x14e11cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x14e120: 0xc7b60048  lwc1        $f22, 0x48($sp)
    ctx->pc = 0x14e120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x14e124: 0xc7b50044  lwc1        $f21, 0x44($sp)
    ctx->pc = 0x14e124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x14e128: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x14e128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14e12c: 0x3e00008  jr          $ra
    ctx->pc = 0x14E12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E12Cu;
        // 0x14e130: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E134u;
label_14e134:
    // 0x14e134: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x14E134u;
    {
        const bool branch_taken_0x14e134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E134u;
        // 0x14e138: 0x8c940010  lw          $s4, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e134) {
            ctx->pc = 0x14E028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e028;
        }
    }
    ctx->pc = 0x14E13Cu;
label_14e13c:
    // 0x14e13c: 0x8e6d0058  lw          $t5, 0x58($s3)
    ctx->pc = 0x14e13cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x14e140: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14e140u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14e144: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14e144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14e148: 0x56100  sll         $t4, $a1, 4
    ctx->pc = 0x14e148u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x14e14c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x14e14cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14e150: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14e150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e154: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x14e154u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e158: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14e158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14e15c: 0x8dcd000c  lw          $t5, 0xC($t6)
    ctx->pc = 0x14e15cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x14e160: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x14e160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e164: 0x8dc50008  lw          $a1, 0x8($t6)
    ctx->pc = 0x14e164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x14e168: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14e168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e16c: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x14e16cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x14e170: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x14e170u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x14e174: 0xc08090e  jal         func_202438
    ctx->pc = 0x14E174u;
    SET_GPR_U32(ctx, 31, 0x14E17Cu);
    ctx->pc = 0x14E178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E174u;
    // 0x14e178: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14E174u, 0x14E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E17Cu;
label_14e17c:
    // 0x14e17c: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14e17cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14e180: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14E180u;
    {
        const bool branch_taken_0x14e180 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E180u;
        // 0x14e184: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e180) {
            ctx->pc = 0x14E198u;
            goto label_14e198;
        }
    }
    ctx->pc = 0x14E188u;
    // 0x14e188: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14e188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14e18c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14e18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e190: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14E190u;
    SET_GPR_U32(ctx, 31, 0x14E198u);
    ctx->pc = 0x14E194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E190u;
    // 0x14e194: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14E190u, 0x14E198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E198u;
label_14e198:
    // 0x14e198: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14e198u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14e19c: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14e19cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14e1a0: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14E1A0u;
    {
        const bool branch_taken_0x14e1a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E1A0u;
        // 0x14e1a4: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e1a0) {
            ctx->pc = 0x14E17Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e17c;
        }
    }
    ctx->pc = 0x14E1A8u;
    // 0x14e1a8: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x14e1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x14e1ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x14e1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e1b0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x14e1b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e1b4: 0x24a530a0  addiu       $a1, $a1, 0x30A0
    ctx->pc = 0x14e1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12448));
    // 0x14e1b8: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x14e1b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e1bc: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x14E1BCu;
    {
        const bool branch_taken_0x14e1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E1BCu;
        // 0x14e1c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e1bc) {
            ctx->pc = 0x14E0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e0c0;
        }
    }
    ctx->pc = 0x14E1C4u;
    // 0x14e1c4: 0x0  nop
    ctx->pc = 0x14e1c4u;
    // NOP
    ctx->pc = 0x14e1c8u;
}
