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

// Function: sub_0015E228
// Address: 0x15e228 - 0x15e2d4
void sub_0015E228_0x15e228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E228_0x15e228");
#endif

    switch (ctx->pc) {
        case 0x15e244u: goto label_15e244;
        case 0x15e25cu: goto label_15e25c;
        case 0x15e26cu: goto label_15e26c;
        case 0x15e2b0u: goto label_15e2b0;
        default: break;
    }

    ctx->pc = 0x15e228u;

    // 0x15e228: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15e228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15e22c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x15e22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x15e230: 0xffbe0018  sd          $fp, 0x18($sp)
    ctx->pc = 0x15e230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 30));
    // 0x15e234: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15e234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15e238: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15e238u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e23c: 0xa3c00000  sb          $zero, 0x0($fp)
    ctx->pc = 0x15e23cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x15e240: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x15e240u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_15e244:
    // 0x15e244: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e248: 0x29ef0007  slti        $t7, $t7, 0x7
    ctx->pc = 0x15e248u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x15e24c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E24Cu;
    {
        const bool branch_taken_0x15e24c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e24c) {
            ctx->pc = 0x15E25Cu;
            goto label_15e25c;
        }
    }
    ctx->pc = 0x15E254u;
    // 0x15e254: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x15E254u;
    {
        const bool branch_taken_0x15e254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e254) {
            ctx->pc = 0x15E2B0u;
            goto label_15e2b0;
        }
    }
    ctx->pc = 0x15E25Cu;
label_15e25c:
    // 0x15e25c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15e25cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e260: 0x278f92c8  addiu       $t7, $gp, -0x6D38
    ctx->pc = 0x15e260u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939336));
    // 0x15e264: 0xc05787b  jal         func_15E1EC
    ctx->pc = 0x15E264u;
    SET_GPR_U32(ctx, 31, 0x15E26Cu);
    ctx->pc = 0x15E268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E264u;
    // 0x15e268: 0x1cf8021  addu        $s0, $t6, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E1ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E1ECu, 0x15E264u, 0x15E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E26Cu;
label_15e26c:
    // 0x15e26c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x15e26cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x15e270: 0xc7809300  lwc1        $f0, -0x6D00($gp)
    ctx->pc = 0x15e270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15e274: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x15e274u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x15e278: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x15e278u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x15e27c: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x15e27cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x15e280: 0xa20f0000  sb          $t7, 0x0($s0)
    ctx->pc = 0x15e280u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15e284: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15e284u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e288: 0x278f92c8  addiu       $t7, $gp, -0x6D38
    ctx->pc = 0x15e288u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939336));
    // 0x15e28c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15e28cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15e290: 0x93ce0000  lbu         $t6, 0x0($fp)
    ctx->pc = 0x15e290u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e294: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15e294u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15e298: 0x1cf7826  xor         $t7, $t6, $t7
    ctx->pc = 0x15e298u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15e29c: 0xa3cf0000  sb          $t7, 0x0($fp)
    ctx->pc = 0x15e29cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15e2a0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e2a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e2a4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15e2a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15e2a8: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x15E2A8u;
    {
        const bool branch_taken_0x15e2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E2A8u;
        // 0x15e2ac: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e2a8) {
            ctx->pc = 0x15E244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e244;
        }
    }
    ctx->pc = 0x15E2B0u;
label_15e2b0:
    // 0x15e2b0: 0x278e92cf  addiu       $t6, $gp, -0x6D31
    ctx->pc = 0x15e2b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939343));
    // 0x15e2b4: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x15e2b4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e2b8: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x15e2b8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15e2bc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15e2bcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e2c0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x15e2c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e2c4: 0xdfbe0018  ld          $fp, 0x18($sp)
    ctx->pc = 0x15e2c4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15e2c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15e2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x15E2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E2CCu;
        // 0x15e2d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E2D4u;
}
