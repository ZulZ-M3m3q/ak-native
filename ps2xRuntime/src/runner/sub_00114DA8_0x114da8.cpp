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

// Function: sub_00114DA8
// Address: 0x114da8 - 0x114e78
void sub_00114DA8_0x114da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114DA8_0x114da8");
#endif

    switch (ctx->pc) {
        case 0x114dd8u: goto label_114dd8;
        case 0x114e10u: goto label_114e10;
        case 0x114e40u: goto label_114e40;
        default: break;
    }

    ctx->pc = 0x114da8u;

    // 0x114da8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x114da8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x114dac: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x114dacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x114db0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x114db0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x114db4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x114db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x114db8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x114db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x114dbc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x114dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x114dc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x114dc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114dc4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x114dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x114dc8: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x114dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x114dcc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x114dccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114dd0: 0xc044828  jal         func_1120A0
    ctx->pc = 0x114DD0u;
    SET_GPR_U32(ctx, 31, 0x114DD8u);
    ctx->pc = 0x114DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114DD0u;
    // 0x114dd4: 0x25f100c0  addiu       $s1, $t7, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x114DD0u, 0x114DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114DD8u;
label_114dd8:
    // 0x114dd8: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x114DD8u;
    {
        const bool branch_taken_0x114dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x114dd8) {
            ctx->pc = 0x114DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114DD8u;
            // 0x114ddc: 0x8e2c04f8  lw          $t4, 0x4F8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1272)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114E40u;
            goto label_114e40;
        }
    }
    ctx->pc = 0x114DE0u;
    // 0x114de0: 0x8e0d0040  lw          $t5, 0x40($s0)
    ctx->pc = 0x114de0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x114de4: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x114de4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114de8: 0x8e0c0044  lw          $t4, 0x44($s0)
    ctx->pc = 0x114de8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x114dec: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x114decu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114df0: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x114df0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114df4: 0x8e0b000c  lw          $t3, 0xC($s0)
    ctx->pc = 0x114df4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x114df8: 0x718e0000  madd        $zero, $t4, $t6
    ctx->pc = 0x114df8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114dfc: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x114dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114e00: 0x724f7800  madd        $t7, $s2, $t7
    ctx->pc = 0x114e00u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x114e04: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x114e04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x114e08: 0x8dee0310  lw          $t6, 0x310($t7)
    ctx->pc = 0x114e08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 784)));
    // 0x114e0c: 0x8de4030c  lw          $a0, 0x30C($t7)
    ctx->pc = 0x114e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 780)));
label_114e10:
    // 0x114e10: 0x8e2f023c  lw          $t7, 0x23C($s1)
    ctx->pc = 0x114e10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 572)));
    // 0x114e14: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x114e14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x114e18: 0xae2f023c  sw          $t7, 0x23C($s1)
    ctx->pc = 0x114e18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 572), GPR_U32(ctx, 15));
    // 0x114e1c: 0x8f782a  slt         $t7, $a0, $t7
    ctx->pc = 0x114e1cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x114e20: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x114E20u;
    {
        const bool branch_taken_0x114e20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x114e20) {
            ctx->pc = 0x114E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114E20u;
            // 0x114e24: 0xae24023c  sw          $a0, 0x23C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 572), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114E28u;
            goto label_114e28;
        }
    }
    ctx->pc = 0x114E28u;
label_114e28:
    // 0x114e28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x114e28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x114e2c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x114e2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x114e30: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x114e30u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x114e34: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x114e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x114e38: 0x3e00008  jr          $ra
    ctx->pc = 0x114E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114E38u;
        // 0x114e3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114E40u;
label_114e40:
    // 0x114e40: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x114e40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114e44: 0x8e2b04ec  lw          $t3, 0x4EC($s1)
    ctx->pc = 0x114e44u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1260)));
    // 0x114e48: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x114e48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114e4c: 0x18f0018  mult        $zero, $t4, $t7
    ctx->pc = 0x114e4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114e50: 0x922d04fc  lbu         $t5, 0x4FC($s1)
    ctx->pc = 0x114e50u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1276)));
    // 0x114e54: 0x716e0000  madd        $zero, $t3, $t6
    ctx->pc = 0x114e54u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114e58: 0x8e0a0010  lw          $t2, 0x10($s0)
    ctx->pc = 0x114e58u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x114e5c: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x114e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114e60: 0x71af6800  madd        $t5, $t5, $t7
    ctx->pc = 0x114e60u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x114e64: 0x1aa6821  addu        $t5, $t5, $t2
    ctx->pc = 0x114e64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x114e68: 0x8dae0058  lw          $t6, 0x58($t5)
    ctx->pc = 0x114e68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 88)));
    // 0x114e6c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x114E6Cu;
    {
        const bool branch_taken_0x114e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114E6Cu;
        // 0x114e70: 0x8da40054  lw          $a0, 0x54($t5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114e6c) {
            ctx->pc = 0x114E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114e10;
        }
    }
    ctx->pc = 0x114E74u;
    // 0x114e74: 0x0  nop
    ctx->pc = 0x114e74u;
    // NOP
    ctx->pc = 0x114e78u;
}
