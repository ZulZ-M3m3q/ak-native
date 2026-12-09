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

// Function: sub_001D8E68
// Address: 0x1d8e68 - 0x1d9040
void sub_001D8E68_0x1d8e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8E68_0x1d8e68");
#endif

    switch (ctx->pc) {
        case 0x1d8ea4u: goto label_1d8ea4;
        case 0x1d8eb0u: goto label_1d8eb0;
        case 0x1d8eb8u: goto label_1d8eb8;
        case 0x1d8f14u: goto label_1d8f14;
        case 0x1d8f24u: goto label_1d8f24;
        case 0x1d8f4cu: goto label_1d8f4c;
        case 0x1d8f54u: goto label_1d8f54;
        case 0x1d8f90u: goto label_1d8f90;
        case 0x1d8f9cu: goto label_1d8f9c;
        case 0x1d8fa4u: goto label_1d8fa4;
        case 0x1d8ff8u: goto label_1d8ff8;
        case 0x1d9008u: goto label_1d9008;
        case 0x1d9030u: goto label_1d9030;
        case 0x1d9038u: goto label_1d9038;
        default: break;
    }

    ctx->pc = 0x1d8e68u;

    // 0x1d8e68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d8e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d8e6c: 0x28cf0041  slti        $t7, $a2, 0x41
    ctx->pc = 0x1d8e6cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1d8e70: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1d8e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1d8e74: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1d8e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d8e78: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1d8e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1d8e7c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1d8e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1d8e80: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1d8e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e84: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1d8e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1d8e88: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d8e88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e8c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d8e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d8e90: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x1D8E90u;
    {
        const bool branch_taken_0x1d8e90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8E90u;
        // 0x1d8e94: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8e90) {
            ctx->pc = 0x1D8F30u;
            goto label_1d8f30;
        }
    }
    ctx->pc = 0x1D8E98u;
    // 0x1d8e98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e9c: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1D8E9Cu;
    SET_GPR_U32(ctx, 31, 0x1D8EA4u);
    ctx->pc = 0x1D8EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8E9Cu;
    // 0x1d8ea0: 0x3c100044  lui         $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1D8E9Cu, 0x1D8EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8EA4u;
label_1d8ea4:
    // 0x1d8ea4: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8ea8: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D8EA8u;
    SET_GPR_U32(ctx, 31, 0x1D8EB0u);
    ctx->pc = 0x1D8EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8EA8u;
    // 0x1d8eac: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D8EA8u, 0x1D8EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8EB0u;
label_1d8eb0:
    // 0x1d8eb0: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D8EB0u;
    SET_GPR_U32(ctx, 31, 0x1D8EB8u);
    ctx->pc = 0x1D8EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8EB0u;
    // 0x1d8eb4: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D8EB0u, 0x1D8EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8EB8u;
label_1d8eb8:
    // 0x1d8eb8: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D8EB8u;
    {
        const bool branch_taken_0x1d8eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8EB8u;
        // 0x1d8ebc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8eb8) {
            ctx->pc = 0x1D8F4Cu;
            goto label_1d8f4c;
        }
    }
    ctx->pc = 0x1D8EC0u;
    // 0x1d8ec0: 0x112a00  sll         $a1, $s1, 8
    ctx->pc = 0x1d8ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
    // 0x1d8ec4: 0x3c0f0300  lui         $t7, 0x300
    ctx->pc = 0x1d8ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)768 << 16));
    // 0x1d8ec8: 0x2452825  or          $a1, $s2, $a1
    ctx->pc = 0x1d8ec8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) | GPR_U64(ctx, 5));
    // 0x1d8ecc: 0x240efff0  addiu       $t6, $zero, -0x10
    ctx->pc = 0x1d8eccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1d8ed0: 0xaf2825  or          $a1, $a1, $t7
    ctx->pc = 0x1d8ed0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    // 0x1d8ed4: 0x2628000f  addiu       $t0, $s1, 0xF
    ctx->pc = 0x1d8ed4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
    // 0x1d8ed8: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8edc: 0x3c040044  lui         $a0, 0x44
    ctx->pc = 0x1d8edcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)68 << 16));
    // 0x1d8ee0: 0x25ef0d40  addiu       $t7, $t7, 0xD40
    ctx->pc = 0x1d8ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3392));
    // 0x1d8ee4: 0x3c090044  lui         $t1, 0x44
    ctx->pc = 0x1d8ee4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)68 << 16));
    // 0x1d8ee8: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1d8ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1d8eec: 0x3c0b001e  lui         $t3, 0x1E
    ctx->pc = 0x1d8eecu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)30 << 16));
    // 0x1d8ef0: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1d8ef0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1d8ef4: 0x24840f48  addiu       $a0, $a0, 0xF48
    ctx->pc = 0x1d8ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3912));
    // 0x1d8ef8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1d8ef8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8efc: 0x25298e40  addiu       $t1, $t1, -0x71C0
    ctx->pc = 0x1d8efcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294938176));
    // 0x1d8f00: 0x256b8a18  addiu       $t3, $t3, -0x75E8
    ctx->pc = 0x1d8f00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294937112));
    // 0x1d8f04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d8f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8f08: 0x240a0010  addiu       $t2, $zero, 0x10
    ctx->pc = 0x1d8f08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d8f0c: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1D8F0Cu;
    SET_GPR_U32(ctx, 31, 0x1D8F14u);
    ctx->pc = 0x1D8F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8F0Cu;
    // 0x1d8f10: 0x3c100044  lui         $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1D8F0Cu, 0x1D8F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F14u;
label_1d8f14:
    // 0x1d8f14: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8f14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8f18: 0xae020fac  sw          $v0, 0xFAC($s0)
    ctx->pc = 0x1d8f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4012), GPR_U32(ctx, 2));
    // 0x1d8f1c: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D8F1Cu;
    SET_GPR_U32(ctx, 31, 0x1D8F24u);
    ctx->pc = 0x1D8F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8F1Cu;
    // 0x1d8f20: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D8F1Cu, 0x1D8F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F24u;
label_1d8f24:
    // 0x1d8f24: 0x8e0f0fac  lw          $t7, 0xFAC($s0)
    ctx->pc = 0x1d8f24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4012)));
    // 0x1d8f28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d8f28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8f2c: 0x22f100a  movz        $v0, $s1, $t7
    ctx->pc = 0x1d8f2cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
label_1d8f30:
    // 0x1d8f30: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1d8f30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8f34: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1d8f34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d8f38: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1d8f38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d8f3c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1d8f3cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d8f40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d8f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d8f44: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F44u;
        // 0x1d8f48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8F4Cu;
label_1d8f4c:
    // 0x1d8f4c: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D8F4Cu;
    SET_GPR_U32(ctx, 31, 0x1D8F54u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D8F4Cu, 0x1D8F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F54u;
label_1d8f54:
    // 0x1d8f54: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1D8F54u;
    {
        const bool branch_taken_0x1d8f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8f54) {
            ctx->pc = 0x1D8EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8eb0;
        }
    }
    ctx->pc = 0x1D8F5Cu;
    // 0x1d8f5c: 0x0  nop
    ctx->pc = 0x1d8f5cu;
    // NOP
    // 0x1d8f60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d8f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d8f64: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1d8f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1d8f68: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1d8f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1d8f6c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1d8f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1d8f70: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d8f70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8f74: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1d8f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1d8f78: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1d8f78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8f7c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d8f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d8f80: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1d8f80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8f84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8f88: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1D8F88u;
    SET_GPR_U32(ctx, 31, 0x1D8F90u);
    ctx->pc = 0x1D8F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8F88u;
    // 0x1d8f8c: 0x3c100044  lui         $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1D8F88u, 0x1D8F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F90u;
label_1d8f90:
    // 0x1d8f90: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8f90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8f94: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D8F94u;
    SET_GPR_U32(ctx, 31, 0x1D8F9Cu);
    ctx->pc = 0x1D8F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8F94u;
    // 0x1d8f98: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D8F94u, 0x1D8F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F9Cu;
label_1d8f9c:
    // 0x1d8f9c: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D8F9Cu;
    SET_GPR_U32(ctx, 31, 0x1D8FA4u);
    ctx->pc = 0x1D8FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8F9Cu;
    // 0x1d8fa0: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D8F9Cu, 0x1D8FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8FA4u;
label_1d8fa4:
    // 0x1d8fa4: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D8FA4u;
    {
        const bool branch_taken_0x1d8fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8FA4u;
        // 0x1d8fa8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8fa4) {
            ctx->pc = 0x1D9030u;
            goto label_1d9030;
        }
    }
    ctx->pc = 0x1D8FACu;
    // 0x1d8fac: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8facu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8fb0: 0x112a00  sll         $a1, $s1, 8
    ctx->pc = 0x1d8fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
    // 0x1d8fb4: 0x25ef0d40  addiu       $t7, $t7, 0xD40
    ctx->pc = 0x1d8fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3392));
    // 0x1d8fb8: 0x3c0e0d00  lui         $t6, 0xD00
    ctx->pc = 0x1d8fb8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)3328 << 16));
    // 0x1d8fbc: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1d8fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1d8fc0: 0x2452825  or          $a1, $s2, $a1
    ctx->pc = 0x1d8fc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) | GPR_U64(ctx, 5));
    // 0x1d8fc4: 0x3c040044  lui         $a0, 0x44
    ctx->pc = 0x1d8fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)68 << 16));
    // 0x1d8fc8: 0x3c090044  lui         $t1, 0x44
    ctx->pc = 0x1d8fc8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)68 << 16));
    // 0x1d8fcc: 0x3c0b001e  lui         $t3, 0x1E
    ctx->pc = 0x1d8fccu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)30 << 16));
    // 0x1d8fd0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1d8fd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8fd4: 0xae2825  or          $a1, $a1, $t6
    ctx->pc = 0x1d8fd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 14));
    // 0x1d8fd8: 0x25298e40  addiu       $t1, $t1, -0x71C0
    ctx->pc = 0x1d8fd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294938176));
    // 0x1d8fdc: 0x256b8a18  addiu       $t3, $t3, -0x75E8
    ctx->pc = 0x1d8fdcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294937112));
    // 0x1d8fe0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d8fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8fe4: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1d8fe4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d8fe8: 0x240a0010  addiu       $t2, $zero, 0x10
    ctx->pc = 0x1d8fe8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d8fec: 0x24840f48  addiu       $a0, $a0, 0xF48
    ctx->pc = 0x1d8fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3912));
    // 0x1d8ff0: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1D8FF0u;
    SET_GPR_U32(ctx, 31, 0x1D8FF8u);
    ctx->pc = 0x1D8FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8FF0u;
    // 0x1d8ff4: 0x3c100044  lui         $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1D8FF0u, 0x1D8FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8FF8u;
label_1d8ff8:
    // 0x1d8ff8: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8ffc: 0xae020fac  sw          $v0, 0xFAC($s0)
    ctx->pc = 0x1d8ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4012), GPR_U32(ctx, 2));
    // 0x1d9000: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D9000u;
    SET_GPR_U32(ctx, 31, 0x1D9008u);
    ctx->pc = 0x1D9004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9000u;
    // 0x1d9004: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D9000u, 0x1D9008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9008u;
label_1d9008:
    // 0x1d9008: 0x8e0f0fac  lw          $t7, 0xFAC($s0)
    ctx->pc = 0x1d9008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4012)));
    // 0x1d900c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1d900cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d9010: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1d9010u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d9014: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1d9014u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d9018: 0xf100b  movn        $v0, $zero, $t7
    ctx->pc = 0x1d9018u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x1d901c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1d901cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d9020: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1d9020u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d9024: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d9024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d9028: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9028u;
        // 0x1d902c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9030u;
label_1d9030:
    // 0x1d9030: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D9030u;
    SET_GPR_U32(ctx, 31, 0x1D9038u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D9030u, 0x1D9038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9038u;
label_1d9038:
    // 0x1d9038: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1D9038u;
    {
        const bool branch_taken_0x1d9038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9038) {
            ctx->pc = 0x1D8F9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8f9c;
        }
    }
    ctx->pc = 0x1D9040u;
}
