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

// Function: sub_001866A8
// Address: 0x1866a8 - 0x186720
void sub_001866A8_0x1866a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001866A8_0x1866a8");
#endif

    switch (ctx->pc) {
        case 0x1866dcu: goto label_1866dc;
        case 0x1866e0u: goto label_1866e0;
        case 0x1866fcu: goto label_1866fc;
        case 0x186708u: goto label_186708;
        case 0x186718u: goto label_186718;
        default: break;
    }

    ctx->pc = 0x1866a8u;

    // 0x1866a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1866a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1866ac: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1866acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1866b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1866b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1866b4: 0x25efb684  addiu       $t7, $t7, -0x497C
    ctx->pc = 0x1866b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948484));
    // 0x1866b8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1866b8u;
    { uint32_t bits = FAST_READ32(0x37B684u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1866bc: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x1866bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1866c0: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x1866C0u;
    {
        const bool branch_taken_0x1866c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1866C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1866C0u;
        // 0x1866c4: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1866c0) {
            ctx->pc = 0x1866FCu;
            goto label_1866fc;
        }
    }
    ctx->pc = 0x1866C8u;
    // 0x1866c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1866c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1866cc: 0x148f000e  bne         $a0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1866CCu;
    {
        const bool branch_taken_0x1866cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1866D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1866CCu;
        // 0x1866d0: 0x8f8f9af4  lw          $t7, -0x650C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941428)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1866cc) {
            ctx->pc = 0x186708u;
            goto label_186708;
        }
    }
    ctx->pc = 0x1866D4u;
    // 0x1866d4: 0xc061902  jal         func_186408
    ctx->pc = 0x1866D4u;
    SET_GPR_U32(ctx, 31, 0x1866DCu);
    ctx->pc = 0x186408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186408u, 0x1866D4u, 0x1866DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1866DCu;
label_1866dc:
    // 0x1866dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1866dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1866e0:
    // 0x1866e0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1866e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1866e4: 0x25efb688  addiu       $t7, $t7, -0x4978
    ctx->pc = 0x1866e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948488));
    // 0x1866e8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1866e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1866ec: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1866ecu;
    { uint32_t bits = FAST_READ32(0x37B688u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1866f0: 0x0  nop
    ctx->pc = 0x1866f0u;
    // NOP
    // 0x1866f4: 0x0  nop
    ctx->pc = 0x1866f4u;
    // NOP
    // 0x1866f8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1866f8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_1866fc:
    // 0x1866fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1866fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186700: 0x3e00008  jr          $ra
    ctx->pc = 0x186700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186700u;
        // 0x186704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186708u;
label_186708:
    // 0x186708: 0x11e0fffc  beqz        $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x186708u;
    {
        const bool branch_taken_0x186708 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186708u;
        // 0x18670c: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186708) {
            ctx->pc = 0x1866FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1866fc;
        }
    }
    ctx->pc = 0x186710u;
    // 0x186710: 0xc06191c  jal         func_186470
    ctx->pc = 0x186710u;
    SET_GPR_U32(ctx, 31, 0x186718u);
    ctx->pc = 0x186470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186470u, 0x186710u, 0x186718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186718u;
label_186718:
    // 0x186718: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x186718u;
    {
        const bool branch_taken_0x186718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186718u;
        // 0x18671c: 0x44820800  mtc1        $v0, $f1 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186718) {
            ctx->pc = 0x1866E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1866e0;
        }
    }
    ctx->pc = 0x186720u;
}
