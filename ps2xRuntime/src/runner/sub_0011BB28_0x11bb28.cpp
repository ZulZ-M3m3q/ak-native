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

// Function: sub_0011BB28
// Address: 0x11bb28 - 0x11c278
void sub_0011BB28_0x11bb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011BB28_0x11bb28");
#endif

    switch (ctx->pc) {
        case 0x11bb94u: goto label_11bb94;
        case 0x11bbc4u: goto label_11bbc4;
        case 0x11bbe8u: goto label_11bbe8;
        case 0x11bc28u: goto label_11bc28;
        case 0x11bc64u: goto label_11bc64;
        case 0x11bc78u: goto label_11bc78;
        case 0x11bc80u: goto label_11bc80;
        case 0x11bc94u: goto label_11bc94;
        case 0x11bcb8u: goto label_11bcb8;
        case 0x11bcf8u: goto label_11bcf8;
        case 0x11bd48u: goto label_11bd48;
        case 0x11bd4cu: goto label_11bd4c;
        case 0x11bd58u: goto label_11bd58;
        case 0x11bdc0u: goto label_11bdc0;
        case 0x11bdf8u: goto label_11bdf8;
        case 0x11be1cu: goto label_11be1c;
        case 0x11be68u: goto label_11be68;
        case 0x11bebcu: goto label_11bebc;
        case 0x11bec8u: goto label_11bec8;
        case 0x11bef8u: goto label_11bef8;
        case 0x11bf08u: goto label_11bf08;
        case 0x11bf10u: goto label_11bf10;
        case 0x11bf2cu: goto label_11bf2c;
        case 0x11bf54u: goto label_11bf54;
        case 0x11bf60u: goto label_11bf60;
        case 0x11bfa8u: goto label_11bfa8;
        case 0x11bff4u: goto label_11bff4;
        case 0x11c008u: goto label_11c008;
        case 0x11c070u: goto label_11c070;
        case 0x11c0a8u: goto label_11c0a8;
        case 0x11c0ccu: goto label_11c0cc;
        case 0x11c118u: goto label_11c118;
        case 0x11c16cu: goto label_11c16c;
        case 0x11c184u: goto label_11c184;
        case 0x11c1b4u: goto label_11c1b4;
        case 0x11c1c4u: goto label_11c1c4;
        case 0x11c1dcu: goto label_11c1dc;
        case 0x11c1e4u: goto label_11c1e4;
        case 0x11c1fcu: goto label_11c1fc;
        case 0x11c204u: goto label_11c204;
        case 0x11c220u: goto label_11c220;
        case 0x11c270u: goto label_11c270;
        default: break;
    }

    ctx->pc = 0x11bb28u;

    // 0x11bb28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11bb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11bb2c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x11bb2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x11bb30: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x11bb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x11bb34: 0x25cf69f0  addiu       $t7, $t6, 0x69F0
    ctx->pc = 0x11bb34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 27120));
    // 0x11bb38: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x11bb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x11bb3c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x11bb3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bb40: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x11bb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x11bb44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11bb44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bb48: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x11bb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x11bb4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x11bb4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bb50: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x11bb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x11bb54: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x11bb54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bb58: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x11bb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x11bb5c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x11bb5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bb60: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x11bb60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bb64: 0x8dca69f0  lw          $t2, 0x69F0($t6)
    ctx->pc = 0x11bb64u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x3569F0u));
    // 0x11bb68: 0x8de90014  lw          $t1, 0x14($t7)
    ctx->pc = 0x11bb68u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x356A04u));
    // 0x11bb6c: 0x8deb0004  lw          $t3, 0x4($t7)
    ctx->pc = 0x11bb6cu;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x3569F4u));
    // 0x11bb70: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x11bb70u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x3569F8u));
    // 0x11bb74: 0x8dec000c  lw          $t4, 0xC($t7)
    ctx->pc = 0x11bb74u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x3569FCu));
    // 0x11bb78: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x11bb78u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x356A00u));
    // 0x11bb7c: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x11bb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x11bb80: 0xafab0004  sw          $t3, 0x4($sp)
    ctx->pc = 0x11bb80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
    // 0x11bb84: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x11bb84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x11bb88: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x11bb88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x11bb8c: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x11bb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x11bb90: 0xafa90014  sw          $t1, 0x14($sp)
    ctx->pc = 0x11bb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 9));
label_11bb94:
    // 0x11bb94: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x11bb94u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x11bb98: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11BB98u;
    {
        const bool branch_taken_0x11bb98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11bb98) {
            ctx->pc = 0x11BB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BB98u;
            // 0x11bb9c: 0xad000000  sw          $zero, 0x0($t0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BBA0u;
            goto label_11bba0;
        }
    }
    ctx->pc = 0x11BBA0u;
label_11bba0:
    // 0x11bba0: 0x250782a  slt         $t7, $s2, $s0
    ctx->pc = 0x11bba0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11bba4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11bba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11bba8: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x11BBA8u;
    {
        const bool branch_taken_0x11bba8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBA8u;
        // 0x11bbac: 0x2a0e0006  slti        $t6, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bba8) {
            ctx->pc = 0x11BBB4u;
            goto label_11bbb4;
        }
    }
    ctx->pc = 0x11BBB0u;
    // 0x11bbb0: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x11bbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
label_11bbb4:
    // 0x11bbb4: 0x15c0fff7  bnez        $t6, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11BBB4u;
    {
        const bool branch_taken_0x11bbb4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBB4u;
        // 0x11bbb8: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbb4) {
            ctx->pc = 0x11BB94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bb94;
        }
    }
    ctx->pc = 0x11BBBCu;
    // 0x11bbbc: 0x3a0702d  daddu       $t6, $sp, $zero
    ctx->pc = 0x11bbbcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bbc0: 0x240d0005  addiu       $t5, $zero, 0x5
    ctx->pc = 0x11bbc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_11bbc4:
    // 0x11bbc4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11bbc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11bbc8: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x11bbc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x11bbcc: 0x26f9821  addu        $s3, $s3, $t7
    ctx->pc = 0x11bbccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x11bbd0: 0x0  nop
    ctx->pc = 0x11bbd0u;
    // NOP
    // 0x11bbd4: 0x0  nop
    ctx->pc = 0x11bbd4u;
    // NOP
    // 0x11bbd8: 0x5a1fffa  bgez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11BBD8u;
    {
        const bool branch_taken_0x11bbd8 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x11BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBD8u;
        // 0x11bbdc: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbd8) {
            ctx->pc = 0x11BBC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bbc4;
        }
    }
    ctx->pc = 0x11BBE0u;
    // 0x11bbe0: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11BBE0u;
    SET_GPR_U32(ctx, 31, 0x11BBE8u);
    ctx->pc = 0x11BBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BBE0u;
    // 0x11bbe4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11BBE0u, 0x11BBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BBE8u;
label_11bbe8:
    // 0x11bbe8: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11bbe8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11bbec: 0x44931000  mtc1        $s3, $f2
    ctx->pc = 0x11bbecu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11bbf0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11bbf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11bbf4: 0x3a0702d  daddu       $t6, $sp, $zero
    ctx->pc = 0x11bbf4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bbf8: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11bbf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11bbfc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x11bbfcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x11bc00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11bc00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11bc04: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11bc04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11bc08: 0x25efa15c  addiu       $t7, $t7, -0x5EA4
    ctx->pc = 0x11bc08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943068));
    // 0x11bc0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11bc0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11bc10: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11bc10u;
    { uint32_t bits = FAST_READ32(0x37A15Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11bc14: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x11bc14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x11bc18: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11bc18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11bc1c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11bc1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11bc20: 0x440d0800  mfc1        $t5, $f1
    ctx->pc = 0x11bc20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x11bc24: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11bc24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_11bc28:
    // 0x11bc28: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11BC28u;
    {
        const bool branch_taken_0x11bc28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC28u;
        // 0x11bc2c: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bc28) {
            ctx->pc = 0x11BC40u;
            goto label_11bc40;
        }
    }
    ctx->pc = 0x11BC30u;
    // 0x11bc30: 0x28fa021  addu        $s4, $s4, $t7
    ctx->pc = 0x11bc30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x11bc34: 0x1b4782a  slt         $t7, $t5, $s4
    ctx->pc = 0x11bc34u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x11bc38: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x11BC38u;
    {
        const bool branch_taken_0x11bc38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC38u;
        // 0x11bc3c: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bc38) {
            ctx->pc = 0x11BC80u;
            goto label_11bc80;
        }
    }
    ctx->pc = 0x11BC40u;
label_11bc40:
    // 0x11bc40: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11bc40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11bc44: 0x2a0f0006  slti        $t7, $s0, 0x6
    ctx->pc = 0x11bc44u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x11bc48: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11BC48u;
    {
        const bool branch_taken_0x11bc48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11bc48) {
            ctx->pc = 0x11BC4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BC48u;
            // 0x11bc4c: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bc28;
        }
    }
    ctx->pc = 0x11BC50u;
    // 0x11bc50: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11bc50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11bc54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11bc54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bc58: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x11bc58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bc5c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11BC5Cu;
    SET_GPR_U32(ctx, 31, 0x11BC64u);
    ctx->pc = 0x11BC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BC5Cu;
    // 0x11bc60: 0x24846a38  addiu       $a0, $a0, 0x6A38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11BC5Cu, 0x11BC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BC64u;
label_11bc64:
    // 0x11bc64: 0x0  nop
    ctx->pc = 0x11bc64u;
    // NOP
    // 0x11bc68: 0x0  nop
    ctx->pc = 0x11bc68u;
    // NOP
    // 0x11bc6c: 0x0  nop
    ctx->pc = 0x11bc6cu;
    // NOP
    // 0x11bc70: 0x0  nop
    ctx->pc = 0x11bc70u;
    // NOP
    // 0x11bc74: 0x0  nop
    ctx->pc = 0x11bc74u;
    // NOP
label_11bc78:
    // 0x11bc78: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x11BC78u;
    {
        const bool branch_taken_0x11bc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bc78) {
            ctx->pc = 0x11BC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bc78;
        }
    }
    ctx->pc = 0x11BC80u;
label_11bc80:
    // 0x11bc80: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x11bc80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bc84: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x11bc84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bc88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11bc88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bc8c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11BC8Cu;
    SET_GPR_U32(ctx, 31, 0x11BC94u);
    ctx->pc = 0x11BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BC8Cu;
    // 0x11bc90: 0x24846a08  addiu       $a0, $a0, 0x6A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11BC8Cu, 0x11BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BC94u;
label_11bc94:
    // 0x11bc94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x11bc94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bc98: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x11bc98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11bc9c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x11bc9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11bca0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x11bca0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11bca4: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x11bca4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x11bca8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x11bca8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11bcac: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x11bcacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x11bcb0: 0x3e00008  jr          $ra
    ctx->pc = 0x11BCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BCB0u;
        // 0x11bcb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BCB8u;
label_11bcb8:
    // 0x11bcb8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x11bcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x11bcbc: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x11bcbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
    // 0x11bcc0: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x11bcc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x11bcc4: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x11bcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x11bcc8: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x11bcc8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bccc: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x11bcccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x11bcd0: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x11bcd0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bcd4: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x11bcd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x11bcd8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x11bcd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bcdc: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x11bcdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x11bce0: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x11bce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x11bce4: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x11bce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x11bce8: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x11bce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x11bcec: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x11bcecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x11bcf0: 0xc0451f6  jal         func_1147D8
    ctx->pc = 0x11BCF0u;
    SET_GPR_U32(ctx, 31, 0x11BCF8u);
    ctx->pc = 0x11BCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BCF0u;
    // 0x11bcf4: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147D8u, 0x11BCF0u, 0x11BCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BCF8u;
label_11bcf8:
    // 0x11bcf8: 0x27c90001  addiu       $t1, $fp, 0x1
    ctx->pc = 0x11bcf8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x11bcfc: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x11bcfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11bd00: 0x312f0001  andi        $t7, $t1, 0x1
    ctx->pc = 0x11bd00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)1);
    // 0x11bd04: 0xafa90050  sw          $t1, 0x50($sp)
    ctx->pc = 0x11bd04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
    // 0x11bd08: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x11bd08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11bd0c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x11bd0cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11bd10: 0x73ce7018  mult1       $t6, $fp, $t6
    ctx->pc = 0x11bd10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 14); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11bd14: 0x1f76021  addu        $t4, $t7, $s7
    ctx->pc = 0x11bd14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 23)));
    // 0x11bd18: 0x8d8d0310  lw          $t5, 0x310($t4)
    ctx->pc = 0x11bd18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 784)));
    // 0x11bd1c: 0xd7827  nor         $t7, $zero, $t5
    ctx->pc = 0x11bd1cu;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 13)));
    // 0x11bd20: 0x1d77021  addu        $t6, $t6, $s7
    ctx->pc = 0x11bd20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 23)));
    // 0x11bd24: 0x2def0001  sltiu       $t7, $t7, 0x1
    ctx->pc = 0x11bd24u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11bd28: 0x8dce0320  lw          $t6, 0x320($t6)
    ctx->pc = 0x11bd28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 800)));
    // 0x11bd2c: 0x11cb007f  beq         $t6, $t3, . + 4 + (0x7F << 2)
    ctx->pc = 0x11BD2Cu;
    {
        const bool branch_taken_0x11bd2c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 11));
        ctx->pc = 0x11BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BD2Cu;
        // 0x11bd30: 0xafaf0054  sw          $t7, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bd2c) {
            ctx->pc = 0x11BF2Cu;
            goto label_11bf2c;
        }
    }
    ctx->pc = 0x11BD34u;
    // 0x11bd34: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x11bd34u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11bd38: 0x11e00075  beqz        $t7, . + 4 + (0x75 << 2)
    ctx->pc = 0x11BD38u;
    {
        const bool branch_taken_0x11bd38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BD38u;
        // 0x11bd3c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bd38) {
            ctx->pc = 0x11BF10u;
            goto label_11bf10;
        }
    }
    ctx->pc = 0x11BD40u;
    // 0x11bd40: 0x51c00071  beql        $t6, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x11BD40u;
    {
        const bool branch_taken_0x11bd40 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bd40) {
            ctx->pc = 0x11BD44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BD40u;
            // 0x11bd44: 0x160a02d  daddu       $s4, $t3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BF08u;
            goto label_11bf08;
        }
    }
    ctx->pc = 0x11BD48u;
label_11bd48:
    // 0x11bd48: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x11bd48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_11bd4c:
    // 0x11bd4c: 0x3a0702d  daddu       $t6, $sp, $zero
    ctx->pc = 0x11bd4cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bd50: 0x25ef6a68  addiu       $t7, $t7, 0x6A68
    ctx->pc = 0x11bd50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27240));
    // 0x11bd54: 0x25ed0050  addiu       $t5, $t7, 0x50
    ctx->pc = 0x11bd54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
label_11bd58:
    // 0x11bd58: 0x69eb0007  ldl         $t3, 0x7($t7)
    ctx->pc = 0x11bd58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x11bd5c: 0x6deb0000  ldr         $t3, 0x0($t7)
    ctx->pc = 0x11bd5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x11bd60: 0x69ec000f  ldl         $t4, 0xF($t7)
    ctx->pc = 0x11bd60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x11bd64: 0x6dec0008  ldr         $t4, 0x8($t7)
    ctx->pc = 0x11bd64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x11bd68: 0xb1cb0007  sdl         $t3, 0x7($t6)
    ctx->pc = 0x11bd68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11bd6c: 0xb5cb0000  sdr         $t3, 0x0($t6)
    ctx->pc = 0x11bd6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11bd70: 0xb1cc000f  sdl         $t4, 0xF($t6)
    ctx->pc = 0x11bd70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11bd74: 0xb5cc0008  sdr         $t4, 0x8($t6)
    ctx->pc = 0x11bd74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11bd78: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x11bd78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x11bd7c: 0x15edfff6  bne         $t7, $t5, . + 4 + (-0xA << 2)
    ctx->pc = 0x11BD7Cu;
    {
        const bool branch_taken_0x11bd7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x11BD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BD7Cu;
        // 0x11bd80: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bd7c) {
            ctx->pc = 0x11BD58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bd58;
        }
    }
    ctx->pc = 0x11BD84u;
    // 0x11bd84: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x11bd84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11bd88: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x11bd88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11bd8c: 0x3ce7018  mult        $t6, $fp, $t6
    ctx->pc = 0x11bd8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11bd90: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11bd90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bd94: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x11bd94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bd98: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x11bd98u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bd9c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x11bd9cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bda0: 0x1d77021  addu        $t6, $t6, $s7
    ctx->pc = 0x11bda0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 23)));
    // 0x11bda4: 0x91cd05c9  lbu         $t5, 0x5C9($t6)
    ctx->pc = 0x11bda4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1481)));
    // 0x11bda8: 0x8dd00320  lw          $s0, 0x320($t6)
    ctx->pc = 0x11bda8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 800)));
    // 0x11bdac: 0x1ed800b  movn        $s0, $t7, $t5
    ctx->pc = 0x11bdacu;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    // 0x11bdb0: 0x109080  sll         $s2, $s0, 2
    ctx->pc = 0x11bdb0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x11bdb4: 0x2507821  addu        $t7, $s2, $s0
    ctx->pc = 0x11bdb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x11bdb8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11bdb8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11bdbc: 0x1fd7021  addu        $t6, $t7, $sp
    ctx->pc = 0x11bdbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_11bdc0:
    // 0x11bdc0: 0x194782a  slt         $t7, $t4, $s4
    ctx->pc = 0x11bdc0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x11bdc4: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11BDC4u;
    {
        const bool branch_taken_0x11bdc4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11bdc4) {
            ctx->pc = 0x11BDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BDC4u;
            // 0x11bdc8: 0xadc00000  sw          $zero, 0x0($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BDCCu;
            goto label_11bdcc;
        }
    }
    ctx->pc = 0x11BDCCu;
label_11bdcc:
    // 0x11bdcc: 0x2ac782a  slt         $t7, $s5, $t4
    ctx->pc = 0x11bdccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x11bdd0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x11bdd0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x11bdd4: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x11BDD4u;
    {
        const bool branch_taken_0x11bdd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDD4u;
        // 0x11bdd8: 0x298d0005  slti        $t5, $t4, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bdd4) {
            ctx->pc = 0x11BDE0u;
            goto label_11bde0;
        }
    }
    ctx->pc = 0x11BDDCu;
    // 0x11bddc: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x11bddcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
label_11bde0:
    // 0x11bde0: 0x15a0fff7  bnez        $t5, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11BDE0u;
    {
        const bool branch_taken_0x11bde0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDE0u;
        // 0x11bde4: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bde0) {
            ctx->pc = 0x11BDC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bdc0;
        }
    }
    ctx->pc = 0x11BDE8u;
    // 0x11bde8: 0x2507821  addu        $t7, $s2, $s0
    ctx->pc = 0x11bde8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x11bdec: 0x240d0004  addiu       $t5, $zero, 0x4
    ctx->pc = 0x11bdecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11bdf0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11bdf0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11bdf4: 0x1fd7021  addu        $t6, $t7, $sp
    ctx->pc = 0x11bdf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_11bdf8:
    // 0x11bdf8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11bdf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11bdfc: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x11bdfcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x11be00: 0x22f8821  addu        $s1, $s1, $t7
    ctx->pc = 0x11be00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x11be04: 0x0  nop
    ctx->pc = 0x11be04u;
    // NOP
    // 0x11be08: 0x0  nop
    ctx->pc = 0x11be08u;
    // NOP
    // 0x11be0c: 0x5a1fffa  bgez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11BE0Cu;
    {
        const bool branch_taken_0x11be0c = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x11BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE0Cu;
        // 0x11be10: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11be0c) {
            ctx->pc = 0x11BDF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bdf8;
        }
    }
    ctx->pc = 0x11BE14u;
    // 0x11be14: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11BE14u;
    SET_GPR_U32(ctx, 31, 0x11BE1Cu);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11BE14u, 0x11BE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BE1Cu;
label_11be1c:
    // 0x11be1c: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11be1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11be20: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x11be20u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11be24: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11be24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11be28: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x11be28u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x11be2c: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11be2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11be30: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11be30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11be34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x11be34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11be38: 0x256ba160  addiu       $t3, $t3, -0x5EA0
    ctx->pc = 0x11be38u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294943072));
    // 0x11be3c: 0x2507021  addu        $t6, $s2, $s0
    ctx->pc = 0x11be3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x11be40: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x11be40u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11be44: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x11be44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11be48: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x11be48u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x11be4c: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x11be4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
    // 0x11be50: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x11be50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x11be54: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x11be54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11be58: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x11be58u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x11be5c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11be5cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x11be60: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x11be60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x11be64: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11be64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_11be68:
    // 0x11be68: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11BE68u;
    {
        const bool branch_taken_0x11be68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE68u;
        // 0x11be6c: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11be68) {
            ctx->pc = 0x11BE80u;
            goto label_11be80;
        }
    }
    ctx->pc = 0x11BE70u;
    // 0x11be70: 0x26f9821  addu        $s3, $s3, $t7
    ctx->pc = 0x11be70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x11be74: 0x1b3782a  slt         $t7, $t5, $s3
    ctx->pc = 0x11be74u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x11be78: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11BE78u;
    {
        const bool branch_taken_0x11be78 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11be78) {
            ctx->pc = 0x11BE7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BE78u;
            // 0x11be7c: 0x180b02d  daddu       $s6, $t4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BE90u;
            goto label_11be90;
        }
    }
    ctx->pc = 0x11BE80u;
label_11be80:
    // 0x11be80: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x11be80u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x11be84: 0x298f0005  slti        $t7, $t4, 0x5
    ctx->pc = 0x11be84u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x11be88: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11BE88u;
    {
        const bool branch_taken_0x11be88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11be88) {
            ctx->pc = 0x11BE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BE88u;
            // 0x11be8c: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BE68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11be68;
        }
    }
    ctx->pc = 0x11BE90u;
label_11be90:
    // 0x11be90: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11be90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11be94: 0x3cf7818  mult        $t7, $fp, $t7
    ctx->pc = 0x11be94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11be98: 0x1f77821  addu        $t7, $t7, $s7
    ctx->pc = 0x11be98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 23)));
    // 0x11be9c: 0xadf60310  sw          $s6, 0x310($t7)
    ctx->pc = 0x11be9cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 784), GPR_U32(ctx, 22));
    // 0x11bea0: 0x8fa90054  lw          $t1, 0x54($sp)
    ctx->pc = 0x11bea0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x11bea4: 0x11200014  beqz        $t1, . + 4 + (0x14 << 2)
    ctx->pc = 0x11BEA4u;
    {
        const bool branch_taken_0x11bea4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BEA4u;
        // 0x11bea8: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bea4) {
            ctx->pc = 0x11BEF8u;
            goto label_11bef8;
        }
    }
    ctx->pc = 0x11BEACu;
    // 0x11beac: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11beacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11beb0: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x11beb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11beb4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x11beb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11beb8: 0x24846b00  addiu       $a0, $a0, 0x6B00
    ctx->pc = 0x11beb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27392));
label_11bebc:
    // 0x11bebc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x11bebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bec0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11BEC0u;
    SET_GPR_U32(ctx, 31, 0x11BEC8u);
    ctx->pc = 0x11BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BEC0u;
    // 0x11bec4: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11BEC0u, 0x11BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BEC8u;
label_11bec8:
    // 0x11bec8: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x11bec8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11becc: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x11beccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x11bed0: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x11bed0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11bed4: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x11bed4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x11bed8: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x11bed8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11bedc: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x11bedcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x11bee0: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x11bee0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11bee4: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x11bee4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x11bee8: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x11bee8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x11beec: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x11beecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x11bef0: 0x3e00008  jr          $ra
    ctx->pc = 0x11BEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BEF0u;
        // 0x11bef4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BEF8u;
label_11bef8:
    // 0x11bef8: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x11bef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11befc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x11befcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bf00: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x11BF00u;
    {
        const bool branch_taken_0x11bf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF00u;
        // 0x11bf04: 0x24846ab8  addiu       $a0, $a0, 0x6AB8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf00) {
            ctx->pc = 0x11BEBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bebc;
        }
    }
    ctx->pc = 0x11BF08u;
label_11bf08:
    // 0x11bf08: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x11BF08u;
    {
        const bool branch_taken_0x11bf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF08u;
        // 0x11bf0c: 0x1e2a00a  movz        $s4, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf08) {
            ctx->pc = 0x11BD48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bd48;
        }
    }
    ctx->pc = 0x11BF10u;
label_11bf10:
    // 0x11bf10: 0x15cfff8e  bne         $t6, $t7, . + 4 + (-0x72 << 2)
    ctx->pc = 0x11BF10u;
    {
        const bool branch_taken_0x11bf10 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x11BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF10u;
        // 0x11bf14: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf10) {
            ctx->pc = 0x11BD4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bd4c;
        }
    }
    ctx->pc = 0x11BF18u;
    // 0x11bf18: 0x25b5ffff  addiu       $s5, $t5, -0x1
    ctx->pc = 0x11bf18u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x11bf1c: 0x2c540001  sltiu       $s4, $v0, 0x1
    ctx->pc = 0x11bf1cu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11bf20: 0x2b4782a  slt         $t7, $s5, $s4
    ctx->pc = 0x11bf20u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x11bf24: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x11BF24u;
    {
        const bool branch_taken_0x11bf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF24u;
        // 0x11bf28: 0x28fa80b  movn        $s5, $s4, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf24) {
            ctx->pc = 0x11BD48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bd48;
        }
    }
    ctx->pc = 0x11BF2Cu;
label_11bf2c:
    // 0x11bf2c: 0x8faa0054  lw          $t2, 0x54($sp)
    ctx->pc = 0x11bf2cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x11bf30: 0x51400008  beql        $t2, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x11BF30u;
    {
        const bool branch_taken_0x11bf30 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bf30) {
            ctx->pc = 0x11BF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BF30u;
            // 0x11bf34: 0x1a0a82d  daddu       $s5, $t5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BF54u;
            goto label_11bf54;
        }
    }
    ctx->pc = 0x11BF38u;
    // 0x11bf38: 0x8d8f0338  lw          $t7, 0x338($t4)
    ctx->pc = 0x11bf38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 824)));
    // 0x11bf3c: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11bf3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11bf40: 0x51e0ff81  beql        $t7, $zero, . + 4 + (-0x7F << 2)
    ctx->pc = 0x11BF40u;
    {
        const bool branch_taken_0x11bf40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bf40) {
            ctx->pc = 0x11BF44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BF40u;
            // 0x11bf44: 0x2c540001  sltiu       $s4, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BD48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bd48;
        }
    }
    ctx->pc = 0x11BF48u;
    // 0x11bf48: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x11bf48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bf4c: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x11BF4Cu;
    {
        const bool branch_taken_0x11bf4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF4Cu;
        // 0x11bf50: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf4c) {
            ctx->pc = 0x11BD48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bd48;
        }
    }
    ctx->pc = 0x11BF54u;
label_11bf54:
    // 0x11bf54: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
    ctx->pc = 0x11BF54u;
    {
        const bool branch_taken_0x11bf54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF54u;
        // 0x11bf58: 0x1a0a02d  daddu       $s4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf54) {
            ctx->pc = 0x11BD48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bd48;
        }
    }
    ctx->pc = 0x11BF5Cu;
    // 0x11bf5c: 0x0  nop
    ctx->pc = 0x11bf5cu;
    // NOP
label_11bf60:
    // 0x11bf60: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x11bf60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x11bf64: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x11bf64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x11bf68: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x11bf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x11bf6c: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x11bf6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x11bf70: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x11bf70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bf74: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x11bf74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x11bf78: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x11bf78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bf7c: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x11bf7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x11bf80: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x11bf80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
    // 0x11bf84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11bf84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bf88: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x11bf88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x11bf8c: 0x26960001  addiu       $s6, $s4, 0x1
    ctx->pc = 0x11bf8cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x11bf90: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x11bf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x11bf94: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x11bf94u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bf98: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x11bf98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x11bf9c: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x11bf9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x11bfa0: 0xc0451f6  jal         func_1147D8
    ctx->pc = 0x11BFA0u;
    SET_GPR_U32(ctx, 31, 0x11BFA8u);
    ctx->pc = 0x11BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BFA0u;
    // 0x11bfa4: 0x241e0004  addiu       $fp, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147D8u, 0x11BFA0u, 0x11BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BFA8u;
label_11bfa8:
    // 0x11bfa8: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x11bfa8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11bfac: 0x32cf0001  andi        $t7, $s6, 0x1
    ctx->pc = 0x11bfacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
    // 0x11bfb0: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x11bfb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11bfb4: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x11bfb4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bfb8: 0x728e7018  mult1       $t6, $s4, $t6
    ctx->pc = 0x11bfb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 14); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11bfbc: 0x1f57821  addu        $t7, $t7, $s5
    ctx->pc = 0x11bfbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x11bfc0: 0x8de20310  lw          $v0, 0x310($t7)
    ctx->pc = 0x11bfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 784)));
    // 0x11bfc4: 0x27827  nor         $t7, $zero, $v0
    ctx->pc = 0x11bfc4u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x11bfc8: 0x1d58021  addu        $s0, $t6, $s5
    ctx->pc = 0x11bfc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 21)));
    // 0x11bfcc: 0x2def0001  sltiu       $t7, $t7, 0x1
    ctx->pc = 0x11bfccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11bfd0: 0x8e0d0320  lw          $t5, 0x320($s0)
    ctx->pc = 0x11bfd0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 800)));
    // 0x11bfd4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11bfd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11bfd8: 0x11ae008a  beq         $t5, $t6, . + 4 + (0x8A << 2)
    ctx->pc = 0x11BFD8u;
    {
        const bool branch_taken_0x11bfd8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x11BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BFD8u;
        // 0x11bfdc: 0xafaf0050  sw          $t7, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bfd8) {
            ctx->pc = 0x11C204u;
            goto label_11c204;
        }
    }
    ctx->pc = 0x11BFE0u;
    // 0x11bfe0: 0x29af0002  slti        $t7, $t5, 0x2
    ctx->pc = 0x11bfe0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11bfe4: 0x51e0007f  beql        $t7, $zero, . + 4 + (0x7F << 2)
    ctx->pc = 0x11BFE4u;
    {
        const bool branch_taken_0x11bfe4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bfe4) {
            ctx->pc = 0x11BFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BFE4u;
            // 0x11bfe8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C1E4u;
            goto label_11c1e4;
        }
    }
    ctx->pc = 0x11BFECu;
    // 0x11bfec: 0x51a00075  beql        $t5, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x11BFECu;
    {
        const bool branch_taken_0x11bfec = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bfec) {
            ctx->pc = 0x11BFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BFECu;
            // 0x11bff0: 0x8e0f0338  lw          $t7, 0x338($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C1C4u;
            goto label_11c1c4;
        }
    }
    ctx->pc = 0x11BFF4u;
label_11bff4:
    // 0x11bff4: 0x12200057  beqz        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x11BFF4u;
    {
        const bool branch_taken_0x11bff4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BFF4u;
        // 0x11bff8: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bff4) {
            ctx->pc = 0x11C154u;
            goto label_11c154;
        }
    }
    ctx->pc = 0x11BFFCu;
    // 0x11bffc: 0x3a0702d  daddu       $t6, $sp, $zero
    ctx->pc = 0x11bffcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c000: 0x25ef6b48  addiu       $t7, $t7, 0x6B48
    ctx->pc = 0x11c000u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27464));
    // 0x11c004: 0x25ed0050  addiu       $t5, $t7, 0x50
    ctx->pc = 0x11c004u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
label_11c008:
    // 0x11c008: 0x69e90007  ldl         $t1, 0x7($t7)
    ctx->pc = 0x11c008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x11c00c: 0x6de90000  ldr         $t1, 0x0($t7)
    ctx->pc = 0x11c00cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x11c010: 0x69ea000f  ldl         $t2, 0xF($t7)
    ctx->pc = 0x11c010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x11c014: 0x6dea0008  ldr         $t2, 0x8($t7)
    ctx->pc = 0x11c014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x11c018: 0xb1c90007  sdl         $t1, 0x7($t6)
    ctx->pc = 0x11c018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11c01c: 0xb5c90000  sdr         $t1, 0x0($t6)
    ctx->pc = 0x11c01cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11c020: 0xb1ca000f  sdl         $t2, 0xF($t6)
    ctx->pc = 0x11c020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11c024: 0xb5ca0008  sdr         $t2, 0x8($t6)
    ctx->pc = 0x11c024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11c028: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x11c028u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x11c02c: 0x15edfff6  bne         $t7, $t5, . + 4 + (-0xA << 2)
    ctx->pc = 0x11C02Cu;
    {
        const bool branch_taken_0x11c02c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x11C030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C02Cu;
        // 0x11c030: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c02c) {
            ctx->pc = 0x11C008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c008;
        }
    }
    ctx->pc = 0x11C034u;
    // 0x11c034: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x11c034u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11c038: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x11c038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x11c03c: 0x28e7018  mult        $t6, $s4, $t6
    ctx->pc = 0x11c03cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11c040: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x11c040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11c044: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11c044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c048: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x11c048u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c04c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x11c04cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c050: 0x1d57021  addu        $t6, $t6, $s5
    ctx->pc = 0x11c050u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 21)));
    // 0x11c054: 0x91cd05c9  lbu         $t5, 0x5C9($t6)
    ctx->pc = 0x11c054u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1481)));
    // 0x11c058: 0x8dd00320  lw          $s0, 0x320($t6)
    ctx->pc = 0x11c058u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 800)));
    // 0x11c05c: 0x1ed800b  movn        $s0, $t7, $t5
    ctx->pc = 0x11c05cu;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    // 0x11c060: 0x109080  sll         $s2, $s0, 2
    ctx->pc = 0x11c060u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x11c064: 0x2507821  addu        $t7, $s2, $s0
    ctx->pc = 0x11c064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x11c068: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11c068u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11c06c: 0x1fd7021  addu        $t6, $t7, $sp
    ctx->pc = 0x11c06cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_11c070:
    // 0x11c070: 0x197782a  slt         $t7, $t4, $s7
    ctx->pc = 0x11c070u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x11c074: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11C074u;
    {
        const bool branch_taken_0x11c074 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c074) {
            ctx->pc = 0x11C078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C074u;
            // 0x11c078: 0xadc00000  sw          $zero, 0x0($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C07Cu;
            goto label_11c07c;
        }
    }
    ctx->pc = 0x11C07Cu;
label_11c07c:
    // 0x11c07c: 0x3cc782a  slt         $t7, $fp, $t4
    ctx->pc = 0x11c07cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x11c080: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x11c080u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x11c084: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x11C084u;
    {
        const bool branch_taken_0x11c084 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C084u;
        // 0x11c088: 0x298d0005  slti        $t5, $t4, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c084) {
            ctx->pc = 0x11C090u;
            goto label_11c090;
        }
    }
    ctx->pc = 0x11C08Cu;
    // 0x11c08c: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x11c08cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
label_11c090:
    // 0x11c090: 0x15a0fff7  bnez        $t5, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11C090u;
    {
        const bool branch_taken_0x11c090 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C090u;
        // 0x11c094: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c090) {
            ctx->pc = 0x11C070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c070;
        }
    }
    ctx->pc = 0x11C098u;
    // 0x11c098: 0x2507821  addu        $t7, $s2, $s0
    ctx->pc = 0x11c098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x11c09c: 0x240d0004  addiu       $t5, $zero, 0x4
    ctx->pc = 0x11c09cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11c0a0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11c0a0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11c0a4: 0x1fd7021  addu        $t6, $t7, $sp
    ctx->pc = 0x11c0a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_11c0a8:
    // 0x11c0a8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11c0a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11c0ac: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x11c0acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x11c0b0: 0x22f8821  addu        $s1, $s1, $t7
    ctx->pc = 0x11c0b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x11c0b4: 0x0  nop
    ctx->pc = 0x11c0b4u;
    // NOP
    // 0x11c0b8: 0x0  nop
    ctx->pc = 0x11c0b8u;
    // NOP
    // 0x11c0bc: 0x5a1fffa  bgez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11C0BCu;
    {
        const bool branch_taken_0x11c0bc = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x11C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C0BCu;
        // 0x11c0c0: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c0bc) {
            ctx->pc = 0x11C0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c0a8;
        }
    }
    ctx->pc = 0x11C0C4u;
    // 0x11c0c4: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11C0C4u;
    SET_GPR_U32(ctx, 31, 0x11C0CCu);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11C0C4u, 0x11C0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C0CCu;
label_11c0cc:
    // 0x11c0cc: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11c0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11c0d0: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x11c0d0u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11c0d4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11c0d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11c0d8: 0x2507021  addu        $t6, $s2, $s0
    ctx->pc = 0x11c0d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x11c0dc: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11c0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11c0e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11c0e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11c0e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x11c0e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11c0e8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11c0e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11c0ec: 0x25efa168  addiu       $t7, $t7, -0x5E98
    ctx->pc = 0x11c0ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943080));
    // 0x11c0f0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x11c0f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x11c0f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x11c0f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11c0f8: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x11c0f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
    // 0x11c0fc: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x11c0fcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c100: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x11c100u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x11c104: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x11c104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11c108: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x11c108u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x11c10c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11c10cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x11c110: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x11c110u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x11c114: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11c114u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_11c118:
    // 0x11c118: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C118u;
    {
        const bool branch_taken_0x11c118 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C118u;
        // 0x11c11c: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c118) {
            ctx->pc = 0x11C130u;
            goto label_11c130;
        }
    }
    ctx->pc = 0x11C120u;
    // 0x11c120: 0x26f9821  addu        $s3, $s3, $t7
    ctx->pc = 0x11c120u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x11c124: 0x1b3782a  slt         $t7, $t5, $s3
    ctx->pc = 0x11c124u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x11c128: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C128u;
    {
        const bool branch_taken_0x11c128 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c128) {
            ctx->pc = 0x11C12Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C128u;
            // 0x11c12c: 0xafac0054  sw          $t4, 0x54($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C140u;
            goto label_11c140;
        }
    }
    ctx->pc = 0x11C130u;
label_11c130:
    // 0x11c130: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x11c130u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x11c134: 0x298f0005  slti        $t7, $t4, 0x5
    ctx->pc = 0x11c134u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x11c138: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11C138u;
    {
        const bool branch_taken_0x11c138 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c138) {
            ctx->pc = 0x11C13Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C138u;
            // 0x11c13c: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c118;
        }
    }
    ctx->pc = 0x11C140u;
label_11c140:
    // 0x11c140: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11c140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11c144: 0x8fa90054  lw          $t1, 0x54($sp)
    ctx->pc = 0x11c144u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x11c148: 0x28f7818  mult        $t7, $s4, $t7
    ctx->pc = 0x11c148u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11c14c: 0x1f57821  addu        $t7, $t7, $s5
    ctx->pc = 0x11c14cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x11c150: 0xade90310  sw          $t1, 0x310($t7)
    ctx->pc = 0x11c150u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 784), GPR_U32(ctx, 9));
label_11c154:
    // 0x11c154: 0x8faa0050  lw          $t2, 0x50($sp)
    ctx->pc = 0x11c154u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11c158: 0x11400016  beqz        $t2, . + 4 + (0x16 << 2)
    ctx->pc = 0x11C158u;
    {
        const bool branch_taken_0x11c158 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C158u;
        // 0x11c15c: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c158) {
            ctx->pc = 0x11C1B4u;
            goto label_11c1b4;
        }
    }
    ctx->pc = 0x11C160u;
    // 0x11c160: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11c160u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11c164: 0x28f7818  mult        $t7, $s4, $t7
    ctx->pc = 0x11c164u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11c168: 0x24846b00  addiu       $a0, $a0, 0x6B00
    ctx->pc = 0x11c168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27392));
label_11c16c:
    // 0x11c16c: 0x1f57821  addu        $t7, $t7, $s5
    ctx->pc = 0x11c16cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x11c170: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x11c170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c174: 0x8de60310  lw          $a2, 0x310($t7)
    ctx->pc = 0x11c174u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 784)));
    // 0x11c178: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x11c178u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c17c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11C17Cu;
    SET_GPR_U32(ctx, 31, 0x11C184u);
    ctx->pc = 0x11C180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C17Cu;
    // 0x11c180: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11C17Cu, 0x11C184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C184u;
label_11c184:
    // 0x11c184: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x11c184u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11c188: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x11c188u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x11c18c: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x11c18cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11c190: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x11c190u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x11c194: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x11c194u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11c198: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x11c198u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x11c19c: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x11c19cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11c1a0: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x11c1a0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x11c1a4: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x11c1a4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x11c1a8: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x11c1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x11c1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x11C1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1ACu;
        // 0x11c1b0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C1B4u;
label_11c1b4:
    // 0x11c1b4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11c1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11c1b8: 0x28f7818  mult        $t7, $s4, $t7
    ctx->pc = 0x11c1b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11c1bc: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x11C1BCu;
    {
        const bool branch_taken_0x11c1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1BCu;
        // 0x11c1c0: 0x24846ab8  addiu       $a0, $a0, 0x6AB8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c1bc) {
            ctx->pc = 0x11C16Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c16c;
        }
    }
    ctx->pc = 0x11C1C4u;
label_11c1c4:
    // 0x11c1c4: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11c1c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11c1c8: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C1C8u;
    {
        const bool branch_taken_0x11c1c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1C8u;
        // 0x11c1cc: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c1c8) {
            ctx->pc = 0x11C1DCu;
            goto label_11c1dc;
        }
    }
    ctx->pc = 0x11C1D0u;
    // 0x11c1d0: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x11c1d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c1d4: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x11C1D4u;
    {
        const bool branch_taken_0x11c1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1D4u;
        // 0x11c1d8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c1d4) {
            ctx->pc = 0x11BFF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bff4;
        }
    }
    ctx->pc = 0x11C1DCu;
label_11c1dc:
    // 0x11c1dc: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x11C1DCu;
    {
        const bool branch_taken_0x11c1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1DCu;
        // 0x11c1e0: 0xae0f0310  sw          $t7, 0x310($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 784), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c1dc) {
            ctx->pc = 0x11BFF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bff4;
        }
    }
    ctx->pc = 0x11C1E4u;
label_11c1e4:
    // 0x11c1e4: 0x15afff83  bne         $t5, $t7, . + 4 + (-0x7D << 2)
    ctx->pc = 0x11C1E4u;
    {
        const bool branch_taken_0x11c1e4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x11c1e4) {
            ctx->pc = 0x11BFF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bff4;
        }
    }
    ctx->pc = 0x11C1ECu;
    // 0x11c1ec: 0x8e0f0338  lw          $t7, 0x338($s0)
    ctx->pc = 0x11c1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x11c1f0: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11c1f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11c1f4: 0x51e0ff7f  beql        $t7, $zero, . + 4 + (-0x81 << 2)
    ctx->pc = 0x11C1F4u;
    {
        const bool branch_taken_0x11c1f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c1f4) {
            ctx->pc = 0x11C1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C1F4u;
            // 0x11c1f8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BFF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bff4;
        }
    }
    ctx->pc = 0x11C1FCu;
label_11c1fc:
    // 0x11c1fc: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x11C1FCu;
    {
        const bool branch_taken_0x11c1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1FCu;
        // 0x11c200: 0xae000310  sw          $zero, 0x310($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 784), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c1fc) {
            ctx->pc = 0x11BFF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bff4;
        }
    }
    ctx->pc = 0x11C204u;
label_11c204:
    // 0x11c204: 0x8fa90050  lw          $t1, 0x50($sp)
    ctx->pc = 0x11c204u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11c208: 0x11200019  beqz        $t1, . + 4 + (0x19 << 2)
    ctx->pc = 0x11C208u;
    {
        const bool branch_taken_0x11c208 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C208u;
        // 0x11c20c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c208) {
            ctx->pc = 0x11C270u;
            goto label_11c270;
        }
    }
    ctx->pc = 0x11C210u;
    // 0x11c210: 0x1180fff2  beqz        $t4, . + 4 + (-0xE << 2)
    ctx->pc = 0x11C210u;
    {
        const bool branch_taken_0x11c210 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C210u;
        // 0x11c214: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c210) {
            ctx->pc = 0x11C1DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c1dc;
        }
    }
    ctx->pc = 0x11C218u;
    // 0x11c218: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11C218u;
    SET_GPR_U32(ctx, 31, 0x11C220u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11C218u, 0x11C220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C220u;
label_11c220:
    // 0x11c220: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11c220u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11c224: 0x3c0a0038  lui         $t2, 0x38
    ctx->pc = 0x11c224u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)56 << 16));
    // 0x11c228: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11c228u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11c22c: 0x254aa164  addiu       $t2, $t2, -0x5E9C
    ctx->pc = 0x11c22cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294943076));
    // 0x11c230: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11c230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11c234: 0xc5410000  lwc1        $f1, 0x0($t2)
    ctx->pc = 0x11c234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11c238: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11c238u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11c23c: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x11c23cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x11c240: 0x256ba168  addiu       $t3, $t3, -0x5E98
    ctx->pc = 0x11c240u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294943080));
    // 0x11c244: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11c244u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11c248: 0xc5620000  lwc1        $f2, 0x0($t3)
    ctx->pc = 0x11c248u;
    { uint32_t bits = FAST_READ32(0x37A168u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11c24c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11c24cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11c250: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x11c250u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x11c254: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11c254u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11c258: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x11c258u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x11c25c: 0x29ef0032  slti        $t7, $t7, 0x32
    ctx->pc = 0x11c25cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x11c260: 0x11e0ffe6  beqz        $t7, . + 4 + (-0x1A << 2)
    ctx->pc = 0x11C260u;
    {
        const bool branch_taken_0x11c260 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C260u;
        // 0x11c264: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c260) {
            ctx->pc = 0x11C1FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c1fc;
        }
    }
    ctx->pc = 0x11C268u;
    // 0x11c268: 0x1000ff62  b           . + 4 + (-0x9E << 2)
    ctx->pc = 0x11C268u;
    {
        const bool branch_taken_0x11c268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C268u;
        // 0x11c26c: 0xae0f0310  sw          $t7, 0x310($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 784), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c268) {
            ctx->pc = 0x11BFF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bff4;
        }
    }
    ctx->pc = 0x11C270u;
label_11c270:
    // 0x11c270: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x11C270u;
    {
        const bool branch_taken_0x11c270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C270u;
        // 0x11c274: 0x4c780b  movn        $t7, $v0, $t4 (Delay Slot)
        if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c270) {
            ctx->pc = 0x11C1DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c1dc;
        }
    }
    ctx->pc = 0x11C278u;
}
