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

// Function: sub_00213F08
// Address: 0x213f08 - 0x214020
void sub_00213F08_0x213f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213F08_0x213f08");
#endif

    switch (ctx->pc) {
        case 0x213f5cu: goto label_213f5c;
        case 0x213f78u: goto label_213f78;
        case 0x213f84u: goto label_213f84;
        case 0x213f98u: goto label_213f98;
        case 0x213fb0u: goto label_213fb0;
        case 0x213fc4u: goto label_213fc4;
        case 0x213fd0u: goto label_213fd0;
        case 0x213fe8u: goto label_213fe8;
        default: break;
    }

    ctx->pc = 0x213f08u;

    // 0x213f08: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x213f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x213f0c: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x213f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x213f10: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x213f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x213f14: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x213f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x213f18: 0x8c5358c8  lw          $s3, 0x58C8($v0)
    ctx->pc = 0x213f18u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x3458C8u));
    // 0x213f1c: 0x24674d78  addiu       $a3, $v1, 0x4D78
    ctx->pc = 0x213f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 19832));
    // 0x213f20: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x213f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x213f24: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x213f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x213f28: 0x26620040  addiu       $v0, $s3, 0x40
    ctx->pc = 0x213f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x213f2c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x213f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x213f30: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x213f30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213f34: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x213f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x213f38: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x213f38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213f3c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x213f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x213f40: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x213f40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213f44: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x213f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x213f48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x213f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213f4c: 0x8c644d78  lw          $a0, 0x4D78($v1)
    ctx->pc = 0x213f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344D78u));
    // 0x213f50: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x213f50u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x344D7Cu));
    // 0x213f54: 0xc084fbe  jal         func_213EF8
    ctx->pc = 0x213F54u;
    SET_GPR_U32(ctx, 31, 0x213F5Cu);
    ctx->pc = 0x213F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213F54u;
    // 0x213f58: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213EF8u, 0x213F54u, 0x213F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213F5Cu;
label_213f5c:
    // 0x213f5c: 0x2a430010  slti        $v1, $s2, 0x10
    ctx->pc = 0x213f5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x213f60: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x213f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x213f64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x213f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213f68: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x213f68u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x213f6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x213f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213f70: 0xc084fae  jal         func_213EB8
    ctx->pc = 0x213F70u;
    SET_GPR_U32(ctx, 31, 0x213F78u);
    ctx->pc = 0x213F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213F70u;
    // 0x213f74: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213EB8u, 0x213F70u, 0x213F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213F78u;
label_213f78:
    // 0x213f78: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x213f78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x213f7c: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x213F7Cu;
    SET_GPR_U32(ctx, 31, 0x213F84u);
    ctx->pc = 0x213F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213F7Cu;
    // 0x213f80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x213F7Cu, 0x213F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213F84u;
label_213f84:
    // 0x213f84: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x213f84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x213f88: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x213f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213f8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x213f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213f90: 0xc084fae  jal         func_213EB8
    ctx->pc = 0x213F90u;
    SET_GPR_U32(ctx, 31, 0x213F98u);
    ctx->pc = 0x213F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213F90u;
    // 0x213f94: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213EB8u, 0x213F90u, 0x213F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213F98u;
label_213f98:
    // 0x213f98: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x213f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213f9c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x213f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x213fa0: 0x1a400015  blez        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x213FA0u;
    {
        const bool branch_taken_0x213fa0 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x213FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213FA0u;
        // 0x213fa4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213fa0) {
            ctx->pc = 0x213FF8u;
            goto label_213ff8;
        }
    }
    ctx->pc = 0x213FA8u;
    // 0x213fa8: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x213fa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213fac: 0x0  nop
    ctx->pc = 0x213facu;
    // NOP
label_213fb0:
    // 0x213fb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x213fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213fb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x213fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213fb8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x213fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x213fbc: 0xc084fae  jal         func_213EB8
    ctx->pc = 0x213FBCu;
    SET_GPR_U32(ctx, 31, 0x213FC4u);
    ctx->pc = 0x213FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213FBCu;
    // 0x213fc0: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213EB8u, 0x213FBCu, 0x213FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213FC4u;
label_213fc4:
    // 0x213fc4: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x213fc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x213fc8: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x213FC8u;
    SET_GPR_U32(ctx, 31, 0x213FD0u);
    ctx->pc = 0x213FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213FC8u;
    // 0x213fcc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x213FC8u, 0x213FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213FD0u;
label_213fd0:
    // 0x213fd0: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x213fd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x213fd4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x213fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x213fd8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x213fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213fdc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x213fdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213fe0: 0xc084fae  jal         func_213EB8
    ctx->pc = 0x213FE0u;
    SET_GPR_U32(ctx, 31, 0x213FE8u);
    ctx->pc = 0x213FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213FE0u;
    // 0x213fe4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213EB8u, 0x213FE0u, 0x213FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213FE8u;
label_213fe8:
    // 0x213fe8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x213fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213fec: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x213fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x213ff0: 0x1640ffef  bnez        $s2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x213FF0u;
    {
        const bool branch_taken_0x213ff0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x213FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213FF0u;
        // 0x213ff4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ff0) {
            ctx->pc = 0x213FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213fb0;
        }
    }
    ctx->pc = 0x213FF8u;
label_213ff8:
    // 0x213ff8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x213ff8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213ffc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x213ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x214000: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x214000u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x214004: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x214004u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x214008: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x214008u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21400c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x21400cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x214010: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x214010u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214014: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x214014u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214018: 0x3e00008  jr          $ra
    ctx->pc = 0x214018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214018u;
        // 0x21401c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214020u;
}
