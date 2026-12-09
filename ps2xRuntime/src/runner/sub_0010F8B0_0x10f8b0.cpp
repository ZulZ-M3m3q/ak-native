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

// Function: sub_0010F8B0
// Address: 0x10f8b0 - 0x10f930
void sub_0010F8B0_0x10f8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F8B0_0x10f8b0");
#endif

    switch (ctx->pc) {
        case 0x10f8c8u: goto label_10f8c8;
        case 0x10f8d0u: goto label_10f8d0;
        case 0x10f8e0u: goto label_10f8e0;
        case 0x10f8e8u: goto label_10f8e8;
        case 0x10f90cu: goto label_10f90c;
        default: break;
    }

    ctx->pc = 0x10f8b0u;

    // 0x10f8b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10f8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10f8b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10f8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10f8b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10f8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10f8bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10f8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10f8c0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10F8C0u;
    SET_GPR_U32(ctx, 31, 0x10F8C8u);
    ctx->pc = 0x10F8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F8C0u;
    // 0x10f8c4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10F8C0u, 0x10F8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F8C8u;
label_10f8c8:
    // 0x10f8c8: 0xc040b4e  jal         func_102D38
    ctx->pc = 0x10F8C8u;
    SET_GPR_U32(ctx, 31, 0x10F8D0u);
    ctx->pc = 0x10F8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F8C8u;
    // 0x10f8cc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D38u, 0x10F8C8u, 0x10F8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F8D0u;
label_10f8d0:
    // 0x10f8d0: 0x8e30003c  lw          $s0, 0x3C($s1)
    ctx->pc = 0x10f8d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x10f8d4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x10f8d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x10f8d8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10F8D8u;
    SET_GPR_U32(ctx, 31, 0x10F8E0u);
    ctx->pc = 0x10F8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F8D8u;
    // 0x10f8dc: 0xae30003c  sw          $s0, 0x3C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10F8D8u, 0x10F8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F8E0u;
label_10f8e0:
    // 0x10f8e0: 0xc040b0a  jal         func_102C28
    ctx->pc = 0x10F8E0u;
    SET_GPR_U32(ctx, 31, 0x10F8E8u);
    ctx->pc = 0x10F8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F8E0u;
    // 0x10f8e4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C28u, 0x10F8E0u, 0x10F8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F8E8u;
label_10f8e8:
    // 0x10f8e8: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x10f8e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x10f8ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x10f8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f8f0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x10f8f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x10f8f4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x10f8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10f8f8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x10f8f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x10f8fc: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F8FCu;
    {
        const bool branch_taken_0x10f8fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F8FCu;
        // 0x10f900: 0xae30003c  sw          $s0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f8fc) {
            ctx->pc = 0x10F918u;
            goto label_10f918;
        }
    }
    ctx->pc = 0x10F904u;
    // 0x10f904: 0xc04fc26  jal         func_13F098
    ctx->pc = 0x10F904u;
    SET_GPR_U32(ctx, 31, 0x10F90Cu);
    ctx->pc = 0x13F098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F098u, 0x10F904u, 0x10F90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F90Cu;
label_10f90c:
    // 0x10f90c: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x10f90cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x10f910: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x10f910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x10f914: 0xae2f003c  sw          $t7, 0x3C($s1)
    ctx->pc = 0x10f914u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 15));
label_10f918:
    // 0x10f918: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f918u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f91c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10f91cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f920: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10f920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f924: 0x3e00008  jr          $ra
    ctx->pc = 0x10F924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F924u;
        // 0x10f928: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F92Cu;
    // 0x10f92c: 0x0  nop
    ctx->pc = 0x10f92cu;
    // NOP
    ctx->pc = 0x10f930u;
}
