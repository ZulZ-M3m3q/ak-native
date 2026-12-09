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

// Function: sub_00114FF8
// Address: 0x114ff8 - 0x1150b8
void sub_00114FF8_0x114ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114FF8_0x114ff8");
#endif

    switch (ctx->pc) {
        case 0x115020u: goto label_115020;
        case 0x11507cu: goto label_11507c;
        case 0x115098u: goto label_115098;
        case 0x11509cu: goto label_11509c;
        case 0x1150b0u: goto label_1150b0;
        default: break;
    }

    ctx->pc = 0x114ff8u;

    // 0x114ff8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x114ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x114ffc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x114ffcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x115000: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x115000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115004: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x115004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x115008: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x115008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11500c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11500cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x115010: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x115010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115014: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x115014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x115018: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x115018u;
    SET_GPR_U32(ctx, 31, 0x115020u);
    ctx->pc = 0x11501Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115018u;
    // 0x11501c: 0x249100c0  addiu       $s1, $a0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x115018u, 0x115020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115020u;
label_115020:
    // 0x115020: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x115020u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x115024: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x115024u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x115028: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x115028u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11502c: 0x25cea0b8  addiu       $t6, $t6, -0x5F48
    ctx->pc = 0x11502cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942904));
    // 0x115030: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x115030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x115034: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x115034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x115038: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x115038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11503c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11503cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115040: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x115040u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x115044: 0x8e2f0268  lw          $t7, 0x268($s1)
    ctx->pc = 0x115044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 616)));
    // 0x115048: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x115048u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11504c: 0x25cea0bc  addiu       $t6, $t6, -0x5F44
    ctx->pc = 0x11504cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942908));
    // 0x115050: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x115050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x115054: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x115054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115058: 0x24845aa8  addiu       $a0, $a0, 0x5AA8
    ctx->pc = 0x115058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23208));
    // 0x11505c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x11505cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x115060: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x115060u;
    { uint32_t bits = FAST_READ32(0x37A0BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x115064: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x115064u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x115068: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x115068u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x11506c: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x11506Cu;
    {
        const bool branch_taken_0x11506c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x115070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11506Cu;
        // 0x115070: 0x44100000  mfc1        $s0, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11506c) {
            ctx->pc = 0x1150B0u;
            goto label_1150b0;
        }
    }
    ctx->pc = 0x115074u;
    // 0x115074: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x115074u;
    SET_GPR_U32(ctx, 31, 0x11507Cu);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x115074u, 0x11507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11507Cu;
label_11507c:
    // 0x11507c: 0x8e2f0268  lw          $t7, 0x268($s1)
    ctx->pc = 0x11507cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 616)));
    // 0x115080: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x115080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x115084: 0x20f782a  slt         $t7, $s0, $t7
    ctx->pc = 0x115084u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x115088: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x115088u;
    {
        const bool branch_taken_0x115088 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115088u;
        // 0x11508c: 0x24845ac8  addiu       $a0, $a0, 0x5AC8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115088) {
            ctx->pc = 0x1150B0u;
            goto label_1150b0;
        }
    }
    ctx->pc = 0x115090u;
    // 0x115090: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x115090u;
    SET_GPR_U32(ctx, 31, 0x115098u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x115090u, 0x115098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115098u;
label_115098:
    // 0x115098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x115098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11509c:
    // 0x11509c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11509cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1150a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1150a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1150a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1150a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1150a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1150A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1150ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1150A8u;
        // 0x1150ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1150A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1150B0u;
label_1150b0:
    // 0x1150b0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1150B0u;
    {
        const bool branch_taken_0x1150b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1150B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1150B0u;
        // 0x1150b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1150b0) {
            ctx->pc = 0x11509Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11509c;
        }
    }
    ctx->pc = 0x1150B8u;
}
