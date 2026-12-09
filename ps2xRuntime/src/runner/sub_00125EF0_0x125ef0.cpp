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

// Function: sub_00125EF0
// Address: 0x125ef0 - 0x126000
void sub_00125EF0_0x125ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125EF0_0x125ef0");
#endif

    switch (ctx->pc) {
        case 0x125f44u: goto label_125f44;
        case 0x125f6cu: goto label_125f6c;
        case 0x125fb4u: goto label_125fb4;
        case 0x125fd0u: goto label_125fd0;
        default: break;
    }

    ctx->pc = 0x125ef0u;

    // 0x125ef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x125ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x125ef4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x125ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x125ef8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x125ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x125efc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x125efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x125f00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x125f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x125f04: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x125f04u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x125f08: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x125f08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x125f0c: 0x25b00020  addiu       $s0, $t5, 0x20
    ctx->pc = 0x125f0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x125f10: 0x8e0f00b0  lw          $t7, 0xB0($s0)
    ctx->pc = 0x125f10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x125f14: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
    ctx->pc = 0x125F14u;
    {
        const bool branch_taken_0x125f14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x125F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125F14u;
        // 0x125f18: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125f14) {
            ctx->pc = 0x125FE8u;
            goto label_125fe8;
        }
    }
    ctx->pc = 0x125F1Cu;
    // 0x125f1c: 0x920f05c8  lbu         $t7, 0x5C8($s0)
    ctx->pc = 0x125f1cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1480)));
    // 0x125f20: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x125F20u;
    {
        const bool branch_taken_0x125f20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x125F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125F20u;
        // 0x125f24: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125f20) {
            ctx->pc = 0x125F44u;
            goto label_125f44;
        }
    }
    ctx->pc = 0x125F28u;
    // 0x125f28: 0x8c8400b4  lw          $a0, 0xB4($a0)
    ctx->pc = 0x125f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x125f2c: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x125f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x125f30: 0x24a59170  addiu       $a1, $a1, -0x6E90
    ctx->pc = 0x125f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938992));
    // 0x125f34: 0x24c6a2b0  addiu       $a2, $a2, -0x5D50
    ctx->pc = 0x125f34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943408));
    // 0x125f38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x125f38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125f3c: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x125F3Cu;
    SET_GPR_U32(ctx, 31, 0x125F44u);
    ctx->pc = 0x125F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125F3Cu;
    // 0x125f40: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x125F3Cu, 0x125F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125F44u;
label_125f44:
    // 0x125f44: 0x920f0b04  lbu         $t7, 0xB04($s0)
    ctx->pc = 0x125f44u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2820)));
    // 0x125f48: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x125F48u;
    {
        const bool branch_taken_0x125f48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x125F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125F48u;
        // 0x125f4c: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125f48) {
            ctx->pc = 0x125F6Cu;
            goto label_125f6c;
        }
    }
    ctx->pc = 0x125F50u;
    // 0x125f50: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x125f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x125f54: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x125f54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x125f58: 0x24a59170  addiu       $a1, $a1, -0x6E90
    ctx->pc = 0x125f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938992));
    // 0x125f5c: 0x24c6a2a8  addiu       $a2, $a2, -0x5D58
    ctx->pc = 0x125f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943400));
    // 0x125f60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x125f60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125f64: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x125F64u;
    SET_GPR_U32(ctx, 31, 0x125F6Cu);
    ctx->pc = 0x125F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125F64u;
    // 0x125f68: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x125F64u, 0x125F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125F6Cu;
label_125f6c:
    // 0x125f6c: 0x8e0c0064  lw          $t4, 0x64($s0)
    ctx->pc = 0x125f6cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x125f70: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x125f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x125f74: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x125f74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x125f78: 0x1f06821  addu        $t5, $t7, $s0
    ctx->pc = 0x125f78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x125f7c: 0x8dae030c  lw          $t6, 0x30C($t5)
    ctx->pc = 0x125f7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 780)));
    // 0x125f80: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x125f80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x125f84: 0x15cf0019  bne         $t6, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x125F84u;
    {
        const bool branch_taken_0x125f84 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x125F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125F84u;
        // 0x125f88: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125f84) {
            ctx->pc = 0x125FECu;
            goto label_125fec;
        }
    }
    ctx->pc = 0x125F8Cu;
    // 0x125f8c: 0x8dae0264  lw          $t6, 0x264($t5)
    ctx->pc = 0x125f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 612)));
    // 0x125f90: 0x8daf0108  lw          $t7, 0x108($t5)
    ctx->pc = 0x125f90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 264)));
    // 0x125f94: 0x55ee0016  bnel        $t7, $t6, . + 4 + (0x16 << 2)
    ctx->pc = 0x125F94u;
    {
        const bool branch_taken_0x125f94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x125f94) {
            ctx->pc = 0x125F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125F94u;
            // 0x125f98: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
            SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125FF0u;
            goto label_125ff0;
        }
    }
    ctx->pc = 0x125F9Cu;
    // 0x125f9c: 0x1580000c  bnez        $t4, . + 4 + (0xC << 2)
    ctx->pc = 0x125F9Cu;
    {
        const bool branch_taken_0x125f9c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x125FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125F9Cu;
        // 0x125fa0: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125f9c) {
            ctx->pc = 0x125FD0u;
            goto label_125fd0;
        }
    }
    ctx->pc = 0x125FA4u;
    // 0x125fa4: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x125fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x125fa8: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x125fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x125fac: 0x24a59188  addiu       $a1, $a1, -0x6E78
    ctx->pc = 0x125facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939016));
    // 0x125fb0: 0x24c6a2b0  addiu       $a2, $a2, -0x5D50
    ctx->pc = 0x125fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943408));
label_125fb4:
    // 0x125fb4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x125fb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125fb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x125fb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125fbc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x125fbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x125fc0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x125fc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125fc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x125fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125fc8: 0x805cf02  j           func_173C08
    ctx->pc = 0x125FC8u;
    ctx->pc = 0x125FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125FC8u;
    // 0x125fcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    sub_00173C08_0x173c08(rdram, ctx, runtime); return;
    ctx->pc = 0x125FD0u;
label_125fd0:
    // 0x125fd0: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x125fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x125fd4: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x125fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x125fd8: 0x24a59188  addiu       $a1, $a1, -0x6E78
    ctx->pc = 0x125fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939016));
    // 0x125fdc: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x125FDCu;
    {
        const bool branch_taken_0x125fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125FDCu;
        // 0x125fe0: 0x24c6a2a8  addiu       $a2, $a2, -0x5D58 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125fdc) {
            ctx->pc = 0x125FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125fb4;
        }
    }
    ctx->pc = 0x125FE4u;
    // 0x125fe4: 0x0  nop
    ctx->pc = 0x125fe4u;
    // NOP
label_125fe8:
    // 0x125fe8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x125fe8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_125fec:
    // 0x125fec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x125fecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_125ff0:
    // 0x125ff0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x125ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x125FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125FF4u;
        // 0x125ff8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125FFCu;
    // 0x125ffc: 0x0  nop
    ctx->pc = 0x125ffcu;
    // NOP
    ctx->pc = 0x126000u;
}
