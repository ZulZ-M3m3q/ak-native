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

// Function: sub_0012FD10
// Address: 0x12fd10 - 0x12fe90
void sub_0012FD10_0x12fd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FD10_0x12fd10");
#endif

    switch (ctx->pc) {
        case 0x12fd18u: goto label_12fd18;
        case 0x12fd48u: goto label_12fd48;
        case 0x12fd58u: goto label_12fd58;
        case 0x12fd84u: goto label_12fd84;
        case 0x12fd94u: goto label_12fd94;
        case 0x12fda4u: goto label_12fda4;
        case 0x12fdb4u: goto label_12fdb4;
        case 0x12fdc4u: goto label_12fdc4;
        case 0x12fdd4u: goto label_12fdd4;
        case 0x12fde4u: goto label_12fde4;
        case 0x12fdf4u: goto label_12fdf4;
        case 0x12fe04u: goto label_12fe04;
        case 0x12fe14u: goto label_12fe14;
        case 0x12fe24u: goto label_12fe24;
        case 0x12fe34u: goto label_12fe34;
        case 0x12fe44u: goto label_12fe44;
        default: break;
    }

    ctx->pc = 0x12fd10u;

    // 0x12fd10: 0x3e00008  jr          $ra
    ctx->pc = 0x12FD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FD18u;
label_12fd18:
    // 0x12fd18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12fd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12fd1c: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x12fd1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x12fd20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12fd20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12fd24: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x12fd24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x12fd28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12fd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12fd2c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12fd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12fd30: 0x25d0a168  addiu       $s0, $t6, -0x5E98
    ctx->pc = 0x12fd30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943080));
    // 0x12fd34: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x12fd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x12fd38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12fd38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fd3c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12fd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12fd40: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12fd40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fd44: 0x25f331d0  addiu       $s3, $t7, 0x31D0
    ctx->pc = 0x12fd44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12752));
label_12fd48:
    // 0x12fd48: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12fd48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12fd4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fd50: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x12FD50u;
    SET_GPR_U32(ctx, 31, 0x12FD58u);
    ctx->pc = 0x12FD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FD50u;
    // 0x12fd54: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x12FD50u, 0x12FD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FD58u;
label_12fd58:
    // 0x12fd58: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x12fd58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12fd5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12fd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12fd60: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12fd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12fd64: 0x2e2e001b  sltiu       $t6, $s1, 0x1B
    ctx->pc = 0x12fd64u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x12fd68: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x12fd68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x12fd6c: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x12FD6Cu;
    {
        const bool branch_taken_0x12fd6c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x12FD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FD6Cu;
        // 0x12fd70: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fd6c) {
            ctx->pc = 0x12FD48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12fd48;
        }
    }
    ctx->pc = 0x12FD74u;
    // 0x12fd74: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12fd74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12fd78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fd7c: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x12FD7Cu;
    SET_GPR_U32(ctx, 31, 0x12FD84u);
    ctx->pc = 0x12FD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FD7Cu;
    // 0x12fd80: 0x24a5fc88  addiu       $a1, $a1, -0x378 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x12FD7Cu, 0x12FD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FD84u;
label_12fd84:
    // 0x12fd84: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12fd84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12fd88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fd8c: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x12FD8Cu;
    SET_GPR_U32(ctx, 31, 0x12FD94u);
    ctx->pc = 0x12FD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FD8Cu;
    // 0x12fd90: 0x24a5fc90  addiu       $a1, $a1, -0x370 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x12FD8Cu, 0x12FD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FD94u;
label_12fd94:
    // 0x12fd94: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12fd94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12fd98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fd98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fd9c: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x12FD9Cu;
    SET_GPR_U32(ctx, 31, 0x12FDA4u);
    ctx->pc = 0x12FDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FD9Cu;
    // 0x12fda0: 0x24a5fc98  addiu       $a1, $a1, -0x368 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x12FD9Cu, 0x12FDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FDA4u;
label_12fda4:
    // 0x12fda4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12fda4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12fda8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fdac: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x12FDACu;
    SET_GPR_U32(ctx, 31, 0x12FDB4u);
    ctx->pc = 0x12FDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FDACu;
    // 0x12fdb0: 0x24a5fcd8  addiu       $a1, $a1, -0x328 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x12FDACu, 0x12FDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FDB4u;
label_12fdb4:
    // 0x12fdb4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12fdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12fdb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fdb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fdbc: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x12FDBCu;
    SET_GPR_U32(ctx, 31, 0x12FDC4u);
    ctx->pc = 0x12FDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FDBCu;
    // 0x12fdc0: 0x24a5fcb0  addiu       $a1, $a1, -0x350 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x12FDBCu, 0x12FDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FDC4u;
label_12fdc4:
    // 0x12fdc4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12fdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12fdc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fdcc: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x12FDCCu;
    SET_GPR_U32(ctx, 31, 0x12FDD4u);
    ctx->pc = 0x12FDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FDCCu;
    // 0x12fdd0: 0x24a5fd08  addiu       $a1, $a1, -0x2F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x12FDCCu, 0x12FDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FDD4u;
label_12fdd4:
    // 0x12fdd4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12fdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12fdd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fdd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fddc: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x12FDDCu;
    SET_GPR_U32(ctx, 31, 0x12FDE4u);
    ctx->pc = 0x12FDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FDDCu;
    // 0x12fde0: 0x24a5fd10  addiu       $a1, $a1, -0x2F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x12FDDCu, 0x12FDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FDE4u;
label_12fde4:
    // 0x12fde4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12fde4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12fde8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fdec: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x12FDECu;
    SET_GPR_U32(ctx, 31, 0x12FDF4u);
    ctx->pc = 0x12FDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FDECu;
    // 0x12fdf0: 0x24a5fcb8  addiu       $a1, $a1, -0x348 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x12FDECu, 0x12FDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FDF4u;
label_12fdf4:
    // 0x12fdf4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12fdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12fdf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fdf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fdfc: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x12FDFCu;
    SET_GPR_U32(ctx, 31, 0x12FE04u);
    ctx->pc = 0x12FE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FDFCu;
    // 0x12fe00: 0x24a5fcc0  addiu       $a1, $a1, -0x340 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x12FDFCu, 0x12FE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FE04u;
label_12fe04:
    // 0x12fe04: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12fe04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12fe08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fe08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fe0c: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x12FE0Cu;
    SET_GPR_U32(ctx, 31, 0x12FE14u);
    ctx->pc = 0x12FE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FE0Cu;
    // 0x12fe10: 0x24a5fcc8  addiu       $a1, $a1, -0x338 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x12FE0Cu, 0x12FE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FE14u;
label_12fe14:
    // 0x12fe14: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12fe14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12fe18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fe18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fe1c: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x12FE1Cu;
    SET_GPR_U32(ctx, 31, 0x12FE24u);
    ctx->pc = 0x12FE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FE1Cu;
    // 0x12fe20: 0x24a5fcd0  addiu       $a1, $a1, -0x330 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x12FE1Cu, 0x12FE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FE24u;
label_12fe24:
    // 0x12fe24: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12fe24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12fe28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fe28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fe2c: 0xc05c996  jal         func_172658
    ctx->pc = 0x12FE2Cu;
    SET_GPR_U32(ctx, 31, 0x12FE34u);
    ctx->pc = 0x12FE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FE2Cu;
    // 0x12fe30: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x12FE2Cu, 0x12FE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FE34u;
label_12fe34:
    // 0x12fe34: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12fe34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12fe38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12fe38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fe3c: 0xc05c9aa  jal         func_1726A8
    ctx->pc = 0x12FE3Cu;
    SET_GPR_U32(ctx, 31, 0x12FE44u);
    ctx->pc = 0x12FE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FE3Cu;
    // 0x12fe40: 0x24a5bcf8  addiu       $a1, $a1, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1726A8u, 0x12FE3Cu, 0x12FE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FE44u;
label_12fe44:
    // 0x12fe44: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12fe44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12fe48: 0x8defa228  lw          $t7, -0x5DD8($t7)
    ctx->pc = 0x12fe48u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A228u));
    // 0x12fe4c: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12FE4Cu;
    {
        const bool branch_taken_0x12fe4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fe4c) {
            ctx->pc = 0x12FE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12FE4Cu;
            // 0x12fe50: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12FE60u;
            goto label_12fe60;
        }
    }
    ctx->pc = 0x12FE54u;
    // 0x12fe54: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x12fe54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12fe58: 0xadf200b4  sw          $s2, 0xB4($t7)
    ctx->pc = 0x12fe58u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 180), GPR_U32(ctx, 18));
    // 0x12fe5c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12fe5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_12fe60:
    // 0x12fe60: 0x8defa1c8  lw          $t7, -0x5E38($t7)
    ctx->pc = 0x12fe60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294943176)));
    // 0x12fe64: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x12FE64u;
    {
        const bool branch_taken_0x12fe64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FE64u;
        // 0x12fe68: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fe64) {
            ctx->pc = 0x12FE74u;
            goto label_12fe74;
        }
    }
    ctx->pc = 0x12FE6Cu;
    // 0x12fe6c: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x12fe6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12fe70: 0xadf20100  sw          $s2, 0x100($t7)
    ctx->pc = 0x12fe70u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 256), GPR_U32(ctx, 18));
label_12fe74:
    // 0x12fe74: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12fe74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12fe78: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12fe78u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12fe7c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x12fe7cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12fe80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12fe80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12fe84: 0x3e00008  jr          $ra
    ctx->pc = 0x12FE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FE84u;
        // 0x12fe88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FE8Cu;
    // 0x12fe8c: 0x0  nop
    ctx->pc = 0x12fe8cu;
    // NOP
    ctx->pc = 0x12fe90u;
}
