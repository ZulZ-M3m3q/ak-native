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

// Function: sub_00150240
// Address: 0x150240 - 0x1502c0
void sub_00150240_0x150240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150240_0x150240");
#endif

    switch (ctx->pc) {
        case 0x150258u: goto label_150258;
        case 0x150290u: goto label_150290;
        default: break;
    }

    ctx->pc = 0x150240u;

    // 0x150240: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x150240u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x150244: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x150244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x150248: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x150248u;
    {
        const bool branch_taken_0x150248 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x15024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150248u;
        // 0x15024c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150248) {
            ctx->pc = 0x150274u;
            goto label_150274;
        }
    }
    ctx->pc = 0x150250u;
    // 0x150250: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x150250u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150254: 0x248e00c8  addiu       $t6, $a0, 0xC8
    ctx->pc = 0x150254u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 200));
label_150258:
    // 0x150258: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x150258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15025c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x15025cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x150260: 0x1ac782b  sltu        $t7, $t5, $t4
    ctx->pc = 0x150260u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x150264: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x150264u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x150268: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x150268u;
    {
        const bool branch_taken_0x150268 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150268u;
        // 0x15026c: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150268) {
            ctx->pc = 0x150258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150258;
        }
    }
    ctx->pc = 0x150270u;
    // 0x150270: 0x180782d  daddu       $t7, $t4, $zero
    ctx->pc = 0x150270u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_150274:
    // 0x150274: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x150274u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x150278: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x150278u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15027c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x15027Cu;
    {
        const bool branch_taken_0x15027c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x15027c) {
            ctx->pc = 0x1502B8u;
            goto label_1502b8;
        }
    }
    ctx->pc = 0x150284u;
    // 0x150284: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x150284u;
    {
        const bool branch_taken_0x150284 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x150288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150284u;
        // 0x150288: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150284) {
            ctx->pc = 0x1502B8u;
            goto label_1502b8;
        }
    }
    ctx->pc = 0x15028Cu;
    // 0x15028c: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x15028cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_150290:
    // 0x150290: 0xc5c000c8  lwc1        $f0, 0xC8($t6)
    ctx->pc = 0x150290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150294: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x150294u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x150298: 0x0  nop
    ctx->pc = 0x150298u;
    // NOP
    // 0x15029c: 0x0  nop
    ctx->pc = 0x15029cu;
    // NOP
    // 0x1502a0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1502a0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1502a4: 0xe5c000c8  swc1        $f0, 0xC8($t6)
    ctx->pc = 0x1502a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 200), bits); }
    // 0x1502a8: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x1502a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x1502ac: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x1502acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1502b0: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1502B0u;
    {
        const bool branch_taken_0x1502b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1502B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1502B0u;
        // 0x1502b4: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1502b0) {
            ctx->pc = 0x150290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150290;
        }
    }
    ctx->pc = 0x1502B8u;
label_1502b8:
    // 0x1502b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1502B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1502B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1502C0u;
}
