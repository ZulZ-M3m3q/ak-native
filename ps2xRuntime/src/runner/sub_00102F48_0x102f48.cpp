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

// Function: sub_00102F48
// Address: 0x102f48 - 0x102fd0
void sub_00102F48_0x102f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102F48_0x102f48");
#endif

    switch (ctx->pc) {
        case 0x102f78u: goto label_102f78;
        default: break;
    }

    ctx->pc = 0x102f48u;

    // 0x102f48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x102f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x102f4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102f50: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x102f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x102f54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x102f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x102f58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x102f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102f5c: 0x249101e4  addiu       $s1, $a0, 0x1E4
    ctx->pc = 0x102f5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 484));
    // 0x102f60: 0x8c8f01e0  lw          $t7, 0x1E0($a0)
    ctx->pc = 0x102f60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 480)));
    // 0x102f64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102f68: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x102F68u;
    {
        const bool branch_taken_0x102f68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102F68u;
        // 0x102f6c: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102f68) {
            ctx->pc = 0x102FB8u;
            goto label_102fb8;
        }
    }
    ctx->pc = 0x102F70u;
    // 0x102f70: 0xc040496  jal         func_101258
    ctx->pc = 0x102F70u;
    SET_GPR_U32(ctx, 31, 0x102F78u);
    ctx->pc = 0x102F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102F70u;
    // 0x102f74: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101258u, 0x102F70u, 0x102F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102F78u;
label_102f78:
    // 0x102f78: 0x58400010  blezl       $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x102F78u;
    {
        const bool branch_taken_0x102f78 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x102f78) {
            ctx->pc = 0x102F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x102F78u;
            // 0x102f7c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x102FBCu;
            goto label_102fbc;
        }
    }
    ctx->pc = 0x102F80u;
    // 0x102f80: 0x8e0f01e0  lw          $t7, 0x1E0($s0)
    ctx->pc = 0x102f80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x102f84: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x102f84u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x102f88: 0xae0f01e0  sw          $t7, 0x1E0($s0)
    ctx->pc = 0x102f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 480), GPR_U32(ctx, 15));
    // 0x102f8c: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x102F8Cu;
    {
        const bool branch_taken_0x102f8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102F8Cu;
        // 0x102f90: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102f8c) {
            ctx->pc = 0x102FB8u;
            goto label_102fb8;
        }
    }
    ctx->pc = 0x102F94u;
    // 0x102f94: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x102f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x102f98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x102f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102f9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102fa0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102fa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102fa4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x102fa4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x102fa8: 0x24a500bc  addiu       $a1, $a1, 0xBC
    ctx->pc = 0x102fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 188));
    // 0x102fac: 0x807ff6f  j           func_1FFDBC
    ctx->pc = 0x102FACu;
    ctx->pc = 0x102FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102FACu;
    // 0x102fb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    sub_001FFDBC_0x1ffdbc(rdram, ctx, runtime); return;
    ctx->pc = 0x102FB4u;
    // 0x102fb4: 0x0  nop
    ctx->pc = 0x102fb4u;
    // NOP
label_102fb8:
    // 0x102fb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102fb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_102fbc:
    // 0x102fbc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x102fbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x102fc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x102fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x102FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102FC4u;
        // 0x102fc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102FCCu;
    // 0x102fcc: 0x0  nop
    ctx->pc = 0x102fccu;
    // NOP
    ctx->pc = 0x102fd0u;
}
