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

// Function: sub_00116F98
// Address: 0x116f98 - 0x117090
void sub_00116F98_0x116f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116F98_0x116f98");
#endif

    switch (ctx->pc) {
        case 0x116fe4u: goto label_116fe4;
        case 0x117034u: goto label_117034;
        case 0x117064u: goto label_117064;
        case 0x117068u: goto label_117068;
        case 0x117080u: goto label_117080;
        case 0x117084u: goto label_117084;
        default: break;
    }

    ctx->pc = 0x116f98u;

    // 0x116f98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x116f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x116f9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116fa0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x116fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x116fa4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x116fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x116fa8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x116fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x116fac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x116facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x116fb0: 0x8c8e0064  lw          $t6, 0x64($a0)
    ctx->pc = 0x116fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x116fb4: 0x15c5002c  bne         $t6, $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x116FB4u;
    {
        const bool branch_taken_0x116fb4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 5));
        ctx->pc = 0x116FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116FB4u;
        // 0x116fb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116fb4) {
            ctx->pc = 0x117068u;
            goto label_117068;
        }
    }
    ctx->pc = 0x116FBCu;
    // 0x116fbc: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x116fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x116fc0: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x116fc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116fc4: 0x8f8821  addu        $s1, $a0, $t7
    ctx->pc = 0x116fc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x116fc8: 0x263000c0  addiu       $s0, $s1, 0xC0
    ctx->pc = 0x116fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x116fcc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x116fccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x116fd0: 0x8e0e02d0  lw          $t6, 0x2D0($s0)
    ctx->pc = 0x116fd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 720)));
    // 0x116fd4: 0x55cf0025  bnel        $t6, $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x116FD4u;
    {
        const bool branch_taken_0x116fd4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x116fd4) {
            ctx->pc = 0x116FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116FD4u;
            // 0x116fd8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11706Cu;
            goto label_11706c;
        }
    }
    ctx->pc = 0x116FDCu;
    // 0x116fdc: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x116FDCu;
    SET_GPR_U32(ctx, 31, 0x116FE4u);
    ctx->pc = 0x116FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116FDCu;
    // 0x116fe0: 0x8e1302d4  lw          $s3, 0x2D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 724)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x116FDCu, 0x116FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116FE4u;
label_116fe4:
    // 0x116fe4: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x116fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x116fe8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x116fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x116fec: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x116fecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x116ff0: 0x24845f40  addiu       $a0, $a0, 0x5F40
    ctx->pc = 0x116ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24384));
    // 0x116ff4: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x116ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x116ff8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x116ff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116ffc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x116ffcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x117000: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x117000u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x117004: 0x25efa0e8  addiu       $t7, $t7, -0x5F18
    ctx->pc = 0x117004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942952));
    // 0x117008: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x117008u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11700c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x11700cu;
    { uint32_t bits = FAST_READ32(0x37A0E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x117010: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x117010u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x117014: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x117014u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x117018: 0x25efa0ec  addiu       $t7, $t7, -0x5F14
    ctx->pc = 0x117018u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942956));
    // 0x11701c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x11701cu;
    { uint32_t bits = FAST_READ32(0x37A0ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x117020: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x117020u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x117024: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x117024u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x117028: 0x44120000  mfc1        $s2, $f0
    ctx->pc = 0x117028u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x11702c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11702Cu;
    SET_GPR_U32(ctx, 31, 0x117034u);
    ctx->pc = 0x117030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11702Cu;
    // 0x117030: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11702Cu, 0x117034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117034u;
label_117034:
    // 0x117034: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x117034u;
    {
        const bool branch_taken_0x117034 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x117038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117034u;
        // 0x117038: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117034) {
            ctx->pc = 0x117084u;
            goto label_117084;
        }
    }
    ctx->pc = 0x11703Cu;
    // 0x11703c: 0x8e2e030c  lw          $t6, 0x30C($s1)
    ctx->pc = 0x11703cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 780)));
    // 0x117040: 0x11cf0010  beq         $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x117040u;
    {
        const bool branch_taken_0x117040 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x117044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117040u;
        // 0x117044: 0x253782a  slt         $t7, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117040) {
            ctx->pc = 0x117084u;
            goto label_117084;
        }
    }
    ctx->pc = 0x117048u;
    // 0x117048: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x117048u;
    {
        const bool branch_taken_0x117048 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117048u;
        // 0x11704c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117048) {
            ctx->pc = 0x117084u;
            goto label_117084;
        }
    }
    ctx->pc = 0x117050u;
    // 0x117050: 0x8e0502d8  lw          $a1, 0x2D8($s0)
    ctx->pc = 0x117050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 728)));
    // 0x117054: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x117054u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x117058: 0xa20f02dc  sb          $t7, 0x2DC($s0)
    ctx->pc = 0x117058u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 732), (uint8_t)GPR_U32(ctx, 15));
    // 0x11705c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11705Cu;
    SET_GPR_U32(ctx, 31, 0x117064u);
    ctx->pc = 0x117060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11705Cu;
    // 0x117060: 0x24845f68  addiu       $a0, $a0, 0x5F68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11705Cu, 0x117064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117064u;
label_117064:
    // 0x117064: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x117064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_117068:
    // 0x117068: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117068u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11706c:
    // 0x11706c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11706cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117070: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x117070u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117074: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x117074u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x117078: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x117078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11707c: 0x3e00008  jr          $ra
label_117080:
    if (ctx->pc == 0x117080u) {
        ctx->pc = 0x117080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11707Cu;
        // 0x117080: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117084u;
        goto label_117084;
    }
    ctx->pc = 0x11707Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11707Cu;
        // 0x117080: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11707Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117084u;
label_117084:
    // 0x117084: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x117084u;
    {
        const bool branch_taken_0x117084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117084u;
        // 0x117088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117084) {
            ctx->pc = 0x117068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117068;
        }
    }
    ctx->pc = 0x11708Cu;
    // 0x11708c: 0x0  nop
    ctx->pc = 0x11708cu;
    // NOP
    ctx->pc = 0x117090u;
}
