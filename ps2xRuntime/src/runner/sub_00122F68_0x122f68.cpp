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

// Function: sub_00122F68
// Address: 0x122f68 - 0x123020
void sub_00122F68_0x122f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122F68_0x122f68");
#endif

    switch (ctx->pc) {
        case 0x122facu: goto label_122fac;
        default: break;
    }

    ctx->pc = 0x122f68u;

    // 0x122f68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x122f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x122f6c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x122f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122f70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x122f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x122f74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x122f74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122f78: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x122f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x122f7c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x122f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x122f80: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x122f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x122f84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x122f84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122f88: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x122f88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x122f8c: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x122f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x122f90: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x122F90u;
    {
        const bool branch_taken_0x122f90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122F90u;
        // 0x122f94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122f90) {
            ctx->pc = 0x122FE8u;
            goto label_122fe8;
        }
    }
    ctx->pc = 0x122F98u;
    // 0x122f98: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x122f98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x122f9c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x122f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x122fa0: 0x25f20020  addiu       $s2, $t7, 0x20
    ctx->pc = 0x122fa0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x122fa4: 0xc045a2e  jal         func_1168B8
    ctx->pc = 0x122FA4u;
    SET_GPR_U32(ctx, 31, 0x122FACu);
    ctx->pc = 0x122FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122FA4u;
    // 0x122fa8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1168B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1168B8u, 0x122FA4u, 0x122FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122FACu;
label_122fac:
    // 0x122fac: 0x240f014f  addiu       $t7, $zero, 0x14F
    ctx->pc = 0x122facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 335));
    // 0x122fb0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x122fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x122fb4: 0x20f6818  mult        $t5, $s0, $t7
    ctx->pc = 0x122fb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x122fb8: 0x8dcea080  lw          $t6, -0x5F80($t6)
    ctx->pc = 0x122fb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294942848)));
    // 0x122fbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x122fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122fc0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x122fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x122fc4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x122FC4u;
    {
        const bool branch_taken_0x122fc4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x122FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122FC4u;
        // 0x122fc8: 0x20f2818  mult        $a1, $s0, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x122fc4) {
            ctx->pc = 0x122FD4u;
            goto label_122fd4;
        }
    }
    ctx->pc = 0x122FCCu;
    // 0x122fcc: 0xb27821  addu        $t7, $a1, $s2
    ctx->pc = 0x122fccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x122fd0: 0x8de40150  lw          $a0, 0x150($t7)
    ctx->pc = 0x122fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 336)));
label_122fd4:
    // 0x122fd4: 0x1a47821  addu        $t7, $t5, $a0
    ctx->pc = 0x122fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x122fd8: 0x8dce0040  lw          $t6, 0x40($t6)
    ctx->pc = 0x122fd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x122fdc: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x122fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x122fe0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x122fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x122fe4: 0x8de20238  lw          $v0, 0x238($t7)
    ctx->pc = 0x122fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 568)));
label_122fe8:
    // 0x122fe8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x122fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x122fec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x122fecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122ff0: 0x2702a  slt         $t6, $zero, $v0
    ctx->pc = 0x122ff0u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x122ff4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x122ff4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122ff8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x122ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122ffc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x122ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x123000: 0x1ee100a  movz        $v0, $t7, $t6
    ctx->pc = 0x123000u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
    // 0x123004: 0x284d0006  slti        $t5, $v0, 0x6
    ctx->pc = 0x123004u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x123008: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x123008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12300c: 0x1ed100a  movz        $v0, $t7, $t5
    ctx->pc = 0x12300cu;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
    // 0x123010: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x123010u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x123014: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x123014u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x123018: 0x3e00008  jr          $ra
    ctx->pc = 0x123018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123018u;
        // 0x12301c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123020u;
}
