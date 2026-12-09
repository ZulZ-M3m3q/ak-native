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

// Function: sub_00115FA8
// Address: 0x115fa8 - 0x1160d8
void sub_00115FA8_0x115fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115FA8_0x115fa8");
#endif

    switch (ctx->pc) {
        case 0x115fe0u: goto label_115fe0;
        case 0x115fe8u: goto label_115fe8;
        case 0x115ff4u: goto label_115ff4;
        case 0x116014u: goto label_116014;
        case 0x116038u: goto label_116038;
        case 0x116044u: goto label_116044;
        case 0x116070u: goto label_116070;
        default: break;
    }

    ctx->pc = 0x115fa8u;

    // 0x115fa8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x115fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x115fac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x115facu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115fb0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x115fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x115fb4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x115fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x115fb8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x115fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x115fbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x115fbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115fc0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x115fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x115fc4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x115fc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115fc8: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x115fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x115fcc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x115fccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x115fd0: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x115fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x115fd4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x115fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x115fd8: 0xc04585c  jal         func_116170
    ctx->pc = 0x115FD8u;
    SET_GPR_U32(ctx, 31, 0x115FE0u);
    ctx->pc = 0x115FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115FD8u;
    // 0x115fdc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x115FD8u, 0x115FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115FE0u;
label_115fe0:
    // 0x115fe0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x115fe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115fe4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x115fe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_115fe8:
    // 0x115fe8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x115fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115fec: 0xc04585c  jal         func_116170
    ctx->pc = 0x115FECu;
    SET_GPR_U32(ctx, 31, 0x115FF4u);
    ctx->pc = 0x115FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115FECu;
    // 0x115ff0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x115FECu, 0x115FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115FF4u;
label_115ff4:
    // 0x115ff4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x115ff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115ff8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x115ff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x115ffc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x115ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x116000: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x116000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116004: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x116004u;
    {
        const bool branch_taken_0x116004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116004u;
        // 0x116008: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116004) {
            ctx->pc = 0x116018u;
            goto label_116018;
        }
    }
    ctx->pc = 0x11600Cu;
    // 0x11600c: 0xc04585c  jal         func_116170
    ctx->pc = 0x11600Cu;
    SET_GPR_U32(ctx, 31, 0x116014u);
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x11600Cu, 0x116014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116014u;
label_116014:
    // 0x116014: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x116014u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_116018:
    // 0x116018: 0x2a0f0003  slti        $t7, $s0, 0x3
    ctx->pc = 0x116018u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x11601c: 0x15e0fff2  bnez        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x11601Cu;
    {
        const bool branch_taken_0x11601c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x116020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11601Cu;
        // 0x116020: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11601c) {
            ctx->pc = 0x115FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115fe8;
        }
    }
    ctx->pc = 0x116024u;
    // 0x116024: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x116024u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116028: 0x147880  sll         $t7, $s4, 2
    ctx->pc = 0x116028u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x11602c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11602cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116030: 0x1fd8821  addu        $s1, $t7, $sp
    ctx->pc = 0x116030u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x116034: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x116034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_116038:
    // 0x116038: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x116038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11603c: 0xc04585c  jal         func_116170
    ctx->pc = 0x11603Cu;
    SET_GPR_U32(ctx, 31, 0x116044u);
    ctx->pc = 0x116040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11603Cu;
    // 0x116040: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x11603Cu, 0x116044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116044u;
label_116044:
    // 0x116044: 0x54550005  bnel        $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x116044u;
    {
        const bool branch_taken_0x116044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x116044) {
            ctx->pc = 0x116048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116044u;
            // 0x116048: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11605Cu;
            goto label_11605c;
        }
    }
    ctx->pc = 0x11604Cu;
    // 0x11604c: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x11604cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x116050: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x116050u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x116054: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x116054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x116058: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x116058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_11605c:
    // 0x11605c: 0x2a0f0003  slti        $t7, $s0, 0x3
    ctx->pc = 0x11605cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x116060: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x116060u;
    {
        const bool branch_taken_0x116060 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x116064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116060u;
        // 0x116064: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116060) {
            ctx->pc = 0x116038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116038;
        }
    }
    ctx->pc = 0x116068u;
    // 0x116068: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x116068u;
    SET_GPR_U32(ctx, 31, 0x116070u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x116068u, 0x116070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116070u;
label_116070:
    // 0x116070: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x116070u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x116074: 0x44941000  mtc1        $s4, $f2
    ctx->pc = 0x116074u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x116078: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x116078u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11607c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x11607cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116080: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x116080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x116084: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x116084u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x116088: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x116088u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11608c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11608cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x116090: 0x25efa0d4  addiu       $t7, $t7, -0x5F2C
    ctx->pc = 0x116090u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942932));
    // 0x116094: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x116094u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x116098: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x116098u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11609c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x11609cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1160a0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1160a0u;
    { uint32_t bits = FAST_READ32(0x37A0D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1160a4: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1160a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1160a8: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1160a8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1160ac: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1160acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1160b0: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1160b0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1160b4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1160b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1160b8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1160b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1160bc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1160bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1160c0: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1160c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1160c4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1160c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1160c8: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1160c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1160cc: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1160ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1160d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1160D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1160D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1160D0u;
        // 0x1160d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1160D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1160D8u;
}
