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

// Function: sub_00100F10
// Address: 0x100f10 - 0x101008
void sub_00100F10_0x100f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100F10_0x100f10");
#endif

    switch (ctx->pc) {
        case 0x100f38u: goto label_100f38;
        case 0x100f6cu: goto label_100f6c;
        case 0x100f74u: goto label_100f74;
        case 0x100f7cu: goto label_100f7c;
        case 0x100f84u: goto label_100f84;
        case 0x100f8cu: goto label_100f8c;
        case 0x100f94u: goto label_100f94;
        case 0x100f9cu: goto label_100f9c;
        case 0x100fa4u: goto label_100fa4;
        case 0x100facu: goto label_100fac;
        case 0x100fb4u: goto label_100fb4;
        case 0x100fbcu: goto label_100fbc;
        case 0x100fc4u: goto label_100fc4;
        case 0x100fccu: goto label_100fcc;
        case 0x100fd4u: goto label_100fd4;
        case 0x100fdcu: goto label_100fdc;
        case 0x100fe4u: goto label_100fe4;
        case 0x100fecu: goto label_100fec;
        default: break;
    }

    ctx->pc = 0x100f10u;

    // 0x100f10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x100f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x100f14: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x100f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100f18: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x100f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x100f1c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x100f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x100f20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x100f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x100f24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x100f24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100f28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x100f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x100f2c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x100f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x100f30: 0xc059b40  jal         func_166D00
    ctx->pc = 0x100F30u;
    SET_GPR_U32(ctx, 31, 0x100F38u);
    ctx->pc = 0x100F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100F30u;
    // 0x100f34: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x100F30u, 0x100F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100F38u;
label_100f38:
    // 0x100f38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x100f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100f3c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x100F3Cu;
    {
        const bool branch_taken_0x100f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x100F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100F3Cu;
        // 0x100f40: 0x3c040018  lui         $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100f3c) {
            ctx->pc = 0x100F7Cu;
            goto label_100f7c;
        }
    }
    ctx->pc = 0x100F44u;
    // 0x100f44: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x100f44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x100f48: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x100f48u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x100f4c: 0x25ef9bb8  addiu       $t7, $t7, -0x6448
    ctx->pc = 0x100f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941624));
    // 0x100f50: 0x25ce0c40  addiu       $t6, $t6, 0xC40
    ctx->pc = 0x100f50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 3136));
    // 0x100f54: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x100f54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x100f58: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x100f58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x100f5c: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x100f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x100f60: 0x25ef0cf8  addiu       $t7, $t7, 0xCF8
    ctx->pc = 0x100f60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3320));
    // 0x100f64: 0xc042dd2  jal         func_10B748
    ctx->pc = 0x100F64u;
    SET_GPR_U32(ctx, 31, 0x100F6Cu);
    ctx->pc = 0x100F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100F64u;
    // 0x100f68: 0xac4f0020  sw          $t7, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B748u, 0x100F64u, 0x100F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100F6Cu;
label_100f6c:
    // 0x100f6c: 0xc043db6  jal         func_10F6D8
    ctx->pc = 0x100F6Cu;
    SET_GPR_U32(ctx, 31, 0x100F74u);
    ctx->pc = 0x100F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100F6Cu;
    // 0x100f70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F6D8u, 0x100F6Cu, 0x100F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100F74u;
label_100f74:
    // 0x100f74: 0xc044758  jal         func_111D60
    ctx->pc = 0x100F74u;
    SET_GPR_U32(ctx, 31, 0x100F7Cu);
    ctx->pc = 0x100F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100F74u;
    // 0x100f78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111D60u, 0x100F74u, 0x100F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100F7Cu;
label_100f7c:
    // 0x100f7c: 0xc05016e  jal         func_1405B8
    ctx->pc = 0x100F7Cu;
    SET_GPR_U32(ctx, 31, 0x100F84u);
    ctx->pc = 0x100F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100F7Cu;
    // 0x100f80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1405B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1405B8u, 0x100F7Cu, 0x100F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100F84u;
label_100f84:
    // 0x100f84: 0xc050188  jal         func_140620
    ctx->pc = 0x100F84u;
    SET_GPR_U32(ctx, 31, 0x100F8Cu);
    ctx->pc = 0x140620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140620u, 0x100F84u, 0x100F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100F8Cu;
label_100f8c:
    // 0x100f8c: 0xc0505ec  jal         func_1417B0
    ctx->pc = 0x100F8Cu;
    SET_GPR_U32(ctx, 31, 0x100F94u);
    ctx->pc = 0x100F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100F8Cu;
    // 0x100f90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1417B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1417B0u, 0x100F8Cu, 0x100F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100F94u;
label_100f94:
    // 0x100f94: 0xc0501b0  jal         func_1406C0
    ctx->pc = 0x100F94u;
    SET_GPR_U32(ctx, 31, 0x100F9Cu);
    ctx->pc = 0x100F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100F94u;
    // 0x100f98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1406C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1406C0u, 0x100F94u, 0x100F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100F9Cu;
label_100f9c:
    // 0x100f9c: 0xc0501ca  jal         func_140728
    ctx->pc = 0x100F9Cu;
    SET_GPR_U32(ctx, 31, 0x100FA4u);
    ctx->pc = 0x140728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140728u, 0x100F9Cu, 0x100FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100FA4u;
label_100fa4:
    // 0x100fa4: 0xc0429c0  jal         func_10A700
    ctx->pc = 0x100FA4u;
    SET_GPR_U32(ctx, 31, 0x100FACu);
    ctx->pc = 0x100FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100FA4u;
    // 0x100fa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A700u, 0x100FA4u, 0x100FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100FACu;
label_100fac:
    // 0x100fac: 0xc0501ca  jal         func_140728
    ctx->pc = 0x100FACu;
    SET_GPR_U32(ctx, 31, 0x100FB4u);
    ctx->pc = 0x140728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140728u, 0x100FACu, 0x100FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100FB4u;
label_100fb4:
    // 0x100fb4: 0xc0441ee  jal         func_1107B8
    ctx->pc = 0x100FB4u;
    SET_GPR_U32(ctx, 31, 0x100FBCu);
    ctx->pc = 0x100FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100FB4u;
    // 0x100fb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107B8u, 0x100FB4u, 0x100FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100FBCu;
label_100fbc:
    // 0x100fbc: 0xc0501f2  jal         func_1407C8
    ctx->pc = 0x100FBCu;
    SET_GPR_U32(ctx, 31, 0x100FC4u);
    ctx->pc = 0x100FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100FBCu;
    // 0x100fc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1407C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1407C8u, 0x100FBCu, 0x100FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100FC4u;
label_100fc4:
    // 0x100fc4: 0xc05020c  jal         func_140830
    ctx->pc = 0x100FC4u;
    SET_GPR_U32(ctx, 31, 0x100FCCu);
    ctx->pc = 0x140830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140830u, 0x100FC4u, 0x100FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100FCCu;
label_100fcc:
    // 0x100fcc: 0xc0441ee  jal         func_1107B8
    ctx->pc = 0x100FCCu;
    SET_GPR_U32(ctx, 31, 0x100FD4u);
    ctx->pc = 0x100FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100FCCu;
    // 0x100fd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107B8u, 0x100FCCu, 0x100FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100FD4u;
label_100fd4:
    // 0x100fd4: 0xc050234  jal         func_1408D0
    ctx->pc = 0x100FD4u;
    SET_GPR_U32(ctx, 31, 0x100FDCu);
    ctx->pc = 0x100FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100FD4u;
    // 0x100fd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408D0u, 0x100FD4u, 0x100FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100FDCu;
label_100fdc:
    // 0x100fdc: 0xc05024e  jal         func_140938
    ctx->pc = 0x100FDCu;
    SET_GPR_U32(ctx, 31, 0x100FE4u);
    ctx->pc = 0x140938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140938u, 0x100FDCu, 0x100FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100FE4u;
label_100fe4:
    // 0x100fe4: 0xc043e0c  jal         func_10F830
    ctx->pc = 0x100FE4u;
    SET_GPR_U32(ctx, 31, 0x100FECu);
    ctx->pc = 0x100FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100FE4u;
    // 0x100fe8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F830u, 0x100FE4u, 0x100FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100FECu;
label_100fec:
    // 0x100fec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x100fecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x100ff0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x100ff0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x100ff4: 0xa38f803c  sb          $t7, -0x7FC4($gp)
    ctx->pc = 0x100ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934588), (uint8_t)GPR_U32(ctx, 15));
    // 0x100ff8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x100ff8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x100ffc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x100ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x101000: 0x3e00008  jr          $ra
    ctx->pc = 0x101000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101000u;
        // 0x101004: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101008u;
}
