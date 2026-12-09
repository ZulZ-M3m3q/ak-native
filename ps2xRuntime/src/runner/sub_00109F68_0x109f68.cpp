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

// Function: sub_00109F68
// Address: 0x109f68 - 0x10a008
void sub_00109F68_0x109f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109F68_0x109f68");
#endif

    switch (ctx->pc) {
        case 0x109f88u: goto label_109f88;
        case 0x109fccu: goto label_109fcc;
        case 0x109ff8u: goto label_109ff8;
        default: break;
    }

    ctx->pc = 0x109f68u;

    // 0x109f68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x109f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x109f6c: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x109f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x109f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x109f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x109f74: 0x24841c60  addiu       $a0, $a0, 0x1C60
    ctx->pc = 0x109f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7264));
    // 0x109f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x109f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x109f7c: 0x80426be  j           func_109AF8
    ctx->pc = 0x109F7Cu;
    ctx->pc = 0x109F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109F7Cu;
    // 0x109f80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109AF8u, 0x109F7Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x109F84u;
    // 0x109f84: 0x0  nop
    ctx->pc = 0x109f84u;
    // NOP
label_109f88:
    // 0x109f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x109f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x109f8c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x109f8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x109f90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x109f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x109f94: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x109f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x109f98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x109f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x109f9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x109f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109fa0: 0x14af000b  bne         $a1, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x109FA0u;
    {
        const bool branch_taken_0x109fa0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x109FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109FA0u;
        // 0x109fa4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109fa0) {
            ctx->pc = 0x109FD0u;
            goto label_109fd0;
        }
    }
    ctx->pc = 0x109FA8u;
    // 0x109fa8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x109fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x109fac: 0x148f0008  bne         $a0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x109FACu;
    {
        const bool branch_taken_0x109fac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x109FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109FACu;
        // 0x109fb0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x109fac) {
            ctx->pc = 0x109FD0u;
            goto label_109fd0;
        }
    }
    ctx->pc = 0x109FB4u;
    // 0x109fb4: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x109fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x109fb8: 0x25ef1c60  addiu       $t7, $t7, 0x1C60
    ctx->pc = 0x109fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7264));
    // 0x109fbc: 0xade000f0  sw          $zero, 0xF0($t7)
    ctx->pc = 0x109fbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3D1D50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D1D50u, _value); } while (0);
    // 0x109fc0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x109fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109fc4: 0xc041e18  jal         func_107860
    ctx->pc = 0x109FC4u;
    SET_GPR_U32(ctx, 31, 0x109FCCu);
    ctx->pc = 0x109FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109FC4u;
    // 0x109fc8: 0xade000f4  sw          $zero, 0xF4($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 244), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107860u, 0x109FC4u, 0x109FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109FCCu;
label_109fcc:
    // 0x109fcc: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x109fccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_109fd0:
    // 0x109fd0: 0x160f0009  bne         $s0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x109FD0u;
    {
        const bool branch_taken_0x109fd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x109FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109FD0u;
        // 0x109fd4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109fd0) {
            ctx->pc = 0x109FF8u;
            goto label_109ff8;
        }
    }
    ctx->pc = 0x109FD8u;
    // 0x109fd8: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x109FD8u;
    {
        const bool branch_taken_0x109fd8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x109FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109FD8u;
        // 0x109fdc: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109fd8) {
            ctx->pc = 0x109FFCu;
            goto label_109ffc;
        }
    }
    ctx->pc = 0x109FE0u;
    // 0x109fe0: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x109fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x109fe4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x109fe4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x109fe8: 0x24841c60  addiu       $a0, $a0, 0x1C60
    ctx->pc = 0x109fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7264));
    // 0x109fec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x109fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x109ff0: 0x8041e18  j           func_107860
    ctx->pc = 0x109FF0u;
    ctx->pc = 0x109FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109FF0u;
    // 0x109ff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107860u;
    sub_00107860_0x107860(rdram, ctx, runtime); return;
    ctx->pc = 0x109FF8u;
label_109ff8:
    // 0x109ff8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x109ff8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_109ffc:
    // 0x109ffc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x109ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a000: 0x3e00008  jr          $ra
    ctx->pc = 0x10A000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A000u;
        // 0x10a004: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A008u;
}
