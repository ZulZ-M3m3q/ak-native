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

// Function: sub_00214B80
// Address: 0x214b80 - 0x214c50
void sub_00214B80_0x214b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214B80_0x214b80");
#endif

    switch (ctx->pc) {
        case 0x214bd0u: goto label_214bd0;
        case 0x214be4u: goto label_214be4;
        case 0x214c38u: goto label_214c38;
        default: break;
    }

    ctx->pc = 0x214b80u;

    // 0x214b80: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x214b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x214b84: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x214b84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x214b88: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x214b88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x214b8c: 0x9c620000  lwu         $v0, 0x0($v1)
    ctx->pc = 0x214b8cu;
    SET_GPR_ZE32(ctx, 2, runtime->Load32(rdram, ctx, 0x10001000u));
    // 0x214b90: 0x8c680010  lw          $t0, 0x10($v1)
    ctx->pc = 0x214b90u;
    SET_GPR_S32(ctx, 8, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u)); // MMIO: 0x10001010
    // 0x214b94: 0xdc8a5528  ld          $t2, 0x5528($a0)
    ctx->pc = 0x214b94u;
    SET_GPR_U64(ctx, 10, FAST_READ64(0x345528u));
    // 0x214b98: 0x31090800  andi        $t1, $t0, 0x800
    ctx->pc = 0x214b98u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2048);
    // 0x214b9c: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x214B9Cu;
    {
        const bool branch_taken_0x214b9c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x214BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214B9Cu;
        // 0x214ba0: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214b9c) {
            ctx->pc = 0x214BACu;
            goto label_214bac;
        }
    }
    ctx->pc = 0x214BA4u;
    // 0x214ba4: 0x9c620000  lwu         $v0, 0x0($v1)
    ctx->pc = 0x214ba4u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x214ba8: 0x654a0001  daddiu      $t2, $t2, 0x1
    ctx->pc = 0x214ba8u;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
label_214bac:
    // 0x214bac: 0x31080003  andi        $t0, $t0, 0x3
    ctx->pc = 0x214bacu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
    // 0x214bb0: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x214bb0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x214bb4: 0x8480a  movz        $t1, $zero, $t0
    ctx->pc = 0x214bb4u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x214bb8: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x214bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x214bbc: 0x1094814  dsllv       $t1, $t1, $t0
    ctx->pc = 0x214bbcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (GPR_U32(ctx, 8) & 0x3F));
    // 0x214bc0: 0x1221014  dsllv       $v0, $v0, $t1
    ctx->pc = 0x214bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 9) & 0x3F));
    // 0x214bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x214BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214BCCu;
    // 0x214bcc: 0x0  nop
    ctx->pc = 0x214bccu;
    // NOP
label_214bd0:
    // 0x214bd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x214bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x214bd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x214bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x214bd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x214bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x214bdc: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x214BDCu;
    SET_GPR_U32(ctx, 31, 0x214BE4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x214BDCu, 0x214BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214BE4u;
label_214be4:
    // 0x214be4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x214be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x214be8: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x214be8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x214bec: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x214becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x214bf0: 0x9c700000  lwu         $s0, 0x0($v1)
    ctx->pc = 0x214bf0u;
    SET_GPR_ZE32(ctx, 16, runtime->Load32(rdram, ctx, 0x10001000u));
    // 0x214bf4: 0x8c680010  lw          $t0, 0x10($v1)
    ctx->pc = 0x214bf4u;
    SET_GPR_S32(ctx, 8, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u)); // MMIO: 0x10001010
    // 0x214bf8: 0xdc8a5528  ld          $t2, 0x5528($a0)
    ctx->pc = 0x214bf8u;
    SET_GPR_U64(ctx, 10, FAST_READ64(0x345528u));
    // 0x214bfc: 0x31090800  andi        $t1, $t0, 0x800
    ctx->pc = 0x214bfcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2048);
    // 0x214c00: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x214C00u;
    {
        const bool branch_taken_0x214c00 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x214C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214C00u;
        // 0x214c04: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214c00) {
            ctx->pc = 0x214C10u;
            goto label_214c10;
        }
    }
    ctx->pc = 0x214C08u;
    // 0x214c08: 0x9c700000  lwu         $s0, 0x0($v1)
    ctx->pc = 0x214c08u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x214c0c: 0x654a0001  daddiu      $t2, $t2, 0x1
    ctx->pc = 0x214c0cu;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
label_214c10:
    // 0x214c10: 0x31080003  andi        $t0, $t0, 0x3
    ctx->pc = 0x214c10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
    // 0x214c14: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x214c14u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x214c18: 0x8480a  movz        $t1, $zero, $t0
    ctx->pc = 0x214c18u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x214c1c: 0x20a8025  or          $s0, $s0, $t2
    ctx->pc = 0x214c1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 10));
    // 0x214c20: 0x1094814  dsllv       $t1, $t1, $t0
    ctx->pc = 0x214c20u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (GPR_U32(ctx, 8) & 0x3F));
    // 0x214c24: 0x1308014  dsllv       $s0, $s0, $t1
    ctx->pc = 0x214c24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (GPR_U32(ctx, 9) & 0x3F));
    // 0x214c28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214C28u;
    {
        const bool branch_taken_0x214c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214C28u;
        // 0x214c2c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214c28) {
            ctx->pc = 0x214C3Cu;
            goto label_214c3c;
        }
    }
    ctx->pc = 0x214C30u;
    // 0x214c30: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x214C30u;
    SET_GPR_U32(ctx, 31, 0x214C38u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x214C30u, 0x214C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214C38u;
label_214c38:
    // 0x214c38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x214c38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_214c3c:
    // 0x214c3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x214c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214c40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x214c40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214c44: 0x3e00008  jr          $ra
    ctx->pc = 0x214C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214C44u;
        // 0x214c48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214C4Cu;
    // 0x214c4c: 0x0  nop
    ctx->pc = 0x214c4cu;
    // NOP
    ctx->pc = 0x214c50u;
}
