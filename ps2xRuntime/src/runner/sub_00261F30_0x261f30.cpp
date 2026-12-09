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

// Function: sub_00261F30
// Address: 0x261f30 - 0x261fb0
void sub_00261F30_0x261f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261F30_0x261f30");
#endif

    switch (ctx->pc) {
        case 0x261f6cu: goto label_261f6c;
        default: break;
    }

    ctx->pc = 0x261f30u;

    // 0x261f30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x261f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x261f34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x261f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x261f38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x261f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x261f3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x261f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x261f40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x261f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261f44: 0x8c8f002c  lw          $t7, 0x2C($a0)
    ctx->pc = 0x261f44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x261f48: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x261f48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x261f4c: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x261F4Cu;
    {
        const bool branch_taken_0x261f4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x261F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261F4Cu;
        // 0x261f50: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261f4c) {
            ctx->pc = 0x261F90u;
            goto label_261f90;
        }
    }
    ctx->pc = 0x261F54u;
    // 0x261f54: 0x8c8f004c  lw          $t7, 0x4C($a0)
    ctx->pc = 0x261f54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x261f58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x261f58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261f5c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x261F5Cu;
    {
        const bool branch_taken_0x261f5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x261F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261F5Cu;
        // 0x261f60: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261f5c) {
            ctx->pc = 0x261F6Cu;
            goto label_261f6c;
        }
    }
    ctx->pc = 0x261F64u;
    // 0x261f64: 0xc07c87a  jal         func_1F21E8
    ctx->pc = 0x261F64u;
    SET_GPR_U32(ctx, 31, 0x261F6Cu);
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x261F64u, 0x261F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261F6Cu;
label_261f6c:
    // 0x261f6c: 0x304f00ff  andi        $t7, $v0, 0xFF
    ctx->pc = 0x261f6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x261f70: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x261F70u;
    {
        const bool branch_taken_0x261f70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x261f70) {
            ctx->pc = 0x261F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261F70u;
            // 0x261f74: 0xa2000085  sb          $zero, 0x85($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261F94u;
            goto label_261f94;
        }
    }
    ctx->pc = 0x261F78u;
    // 0x261f78: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x261f78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x261f7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x261f7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261f80: 0x8e0e001c  lw          $t6, 0x1C($s0)
    ctx->pc = 0x261f80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x261f84: 0x1cf6823  subu        $t5, $t6, $t7
    ctx->pc = 0x261f84u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x261f88: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x261f88u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x261f8c: 0x1af880b  movn        $s1, $t5, $t7
    ctx->pc = 0x261f8cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 13));
label_261f90:
    // 0x261f90: 0xa2000085  sb          $zero, 0x85($s0)
    ctx->pc = 0x261f90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
label_261f94:
    // 0x261f94: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x261f94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261f98: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x261f98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261f9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x261f9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261fa0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x261fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x261FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261FA4u;
        // 0x261fa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261FACu;
    // 0x261fac: 0x0  nop
    ctx->pc = 0x261facu;
    // NOP
    ctx->pc = 0x261fb0u;
}
