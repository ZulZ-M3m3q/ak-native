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

// Function: sub_00134300
// Address: 0x134300 - 0x134368
void sub_00134300_0x134300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134300_0x134300");
#endif

    switch (ctx->pc) {
        case 0x134318u: goto label_134318;
        case 0x134320u: goto label_134320;
        case 0x134340u: goto label_134340;
        case 0x13434cu: goto label_13434c;
        case 0x134358u: goto label_134358;
        default: break;
    }

    ctx->pc = 0x134300u;

    // 0x134300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x134300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x134304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x134304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x134308: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x134308u;
    {
        const bool branch_taken_0x134308 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x13430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134308u;
        // 0x13430c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134308) {
            ctx->pc = 0x13434Cu;
            goto label_13434c;
        }
    }
    ctx->pc = 0x134310u;
    // 0x134310: 0xc050ee6  jal         func_143B98
    ctx->pc = 0x134310u;
    SET_GPR_U32(ctx, 31, 0x134318u);
    ctx->pc = 0x143B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143B98u, 0x134310u, 0x134318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134318u;
label_134318:
    // 0x134318: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x134318u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x13431c: 0x25efa53c  addiu       $t7, $t7, -0x5AC4
    ctx->pc = 0x13431cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944060));
label_134320:
    // 0x134320: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x134320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x134324: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x134324u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x134328: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x134328u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x13432c: 0x25efa540  addiu       $t7, $t7, -0x5AC0
    ctx->pc = 0x13432cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944064));
    // 0x134330: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x134330u;
    { uint32_t bits = FAST_READ32(0x37A540u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x134334: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x134334u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x134338: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x134338u;
    SET_GPR_U32(ctx, 31, 0x134340u);
    ctx->pc = 0x13433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134338u;
    // 0x13433c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x134338u, 0x134340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134340u;
label_134340:
    // 0x134340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x134340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134344: 0x3e00008  jr          $ra
    ctx->pc = 0x134344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134344u;
        // 0x134348: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13434Cu;
label_13434c:
    // 0x13434c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x13434cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x134350: 0xc050ee6  jal         func_143B98
    ctx->pc = 0x134350u;
    SET_GPR_U32(ctx, 31, 0x134358u);
    ctx->pc = 0x134354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134350u;
    // 0x134354: 0x2484a538  addiu       $a0, $a0, -0x5AC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143B98u, 0x134350u, 0x134358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134358u;
label_134358:
    // 0x134358: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x134358u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x13435c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x13435Cu;
    {
        const bool branch_taken_0x13435c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13435Cu;
        // 0x134360: 0x25efa544  addiu       $t7, $t7, -0x5ABC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944068));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13435c) {
            ctx->pc = 0x134320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134320;
        }
    }
    ctx->pc = 0x134364u;
    // 0x134364: 0x0  nop
    ctx->pc = 0x134364u;
    // NOP
    ctx->pc = 0x134368u;
}
