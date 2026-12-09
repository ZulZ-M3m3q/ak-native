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

// Function: sub_001149D8
// Address: 0x1149d8 - 0x114ab0
void sub_001149D8_0x1149d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001149D8_0x1149d8");
#endif

    switch (ctx->pc) {
        case 0x114a14u: goto label_114a14;
        case 0x114a4cu: goto label_114a4c;
        case 0x114a7cu: goto label_114a7c;
        default: break;
    }

    ctx->pc = 0x1149d8u;

    // 0x1149d8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1149d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1149dc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1149dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1149e0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1149e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1149e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1149e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1149e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1149e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1149ec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1149ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1149f0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1149f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1149f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1149f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1149f8: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1149f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1149fc: 0x25f000c0  addiu       $s0, $t7, 0xC0
    ctx->pc = 0x1149fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x114a00: 0x920e01f0  lbu         $t6, 0x1F0($s0)
    ctx->pc = 0x114a00u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 496)));
    // 0x114a04: 0x11c00017  beqz        $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x114A04u;
    {
        const bool branch_taken_0x114a04 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x114A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114A04u;
        // 0x114a08: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114a04) {
            ctx->pc = 0x114A64u;
            goto label_114a64;
        }
    }
    ctx->pc = 0x114A0Cu;
    // 0x114a0c: 0xc044828  jal         func_1120A0
    ctx->pc = 0x114A0Cu;
    SET_GPR_U32(ctx, 31, 0x114A14u);
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x114A0Cu, 0x114A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114A14u;
label_114a14:
    // 0x114a14: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x114A14u;
    {
        const bool branch_taken_0x114a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x114a14) {
            ctx->pc = 0x114A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114A14u;
            // 0x114a18: 0x920e04fc  lbu         $t6, 0x4FC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1276)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114A7Cu;
            goto label_114a7c;
        }
    }
    ctx->pc = 0x114A1Cu;
    // 0x114a1c: 0x8e2e0040  lw          $t6, 0x40($s1)
    ctx->pc = 0x114a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x114a20: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x114a20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114a24: 0x8e2d0044  lw          $t5, 0x44($s1)
    ctx->pc = 0x114a24u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x114a28: 0x1cf0018  mult        $zero, $t6, $t7
    ctx->pc = 0x114a28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114a2c: 0x8e2c000c  lw          $t4, 0xC($s1)
    ctx->pc = 0x114a2cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x114a30: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x114a30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114a34: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x114a34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114a38: 0x71ae0000  madd        $zero, $t5, $t6
    ctx->pc = 0x114a38u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114a3c: 0x724f7800  madd        $t7, $s2, $t7
    ctx->pc = 0x114a3cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x114a40: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x114a40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x114a44: 0x8dee0400  lw          $t6, 0x400($t7)
    ctx->pc = 0x114a44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1024)));
    // 0x114a48: 0x8de403fc  lw          $a0, 0x3FC($t7)
    ctx->pc = 0x114a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1020)));
label_114a4c:
    // 0x114a4c: 0x8e0f0238  lw          $t7, 0x238($s0)
    ctx->pc = 0x114a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 568)));
    // 0x114a50: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x114a50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x114a54: 0xae0f0238  sw          $t7, 0x238($s0)
    ctx->pc = 0x114a54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 15));
    // 0x114a58: 0x8f782a  slt         $t7, $a0, $t7
    ctx->pc = 0x114a58u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x114a5c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x114A5Cu;
    {
        const bool branch_taken_0x114a5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x114a5c) {
            ctx->pc = 0x114A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114A5Cu;
            // 0x114a60: 0xae040238  sw          $a0, 0x238($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114A64u;
            goto label_114a64;
        }
    }
    ctx->pc = 0x114A64u;
label_114a64:
    // 0x114a64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x114a64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x114a68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x114a68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x114a6c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x114a6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x114a70: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x114a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x114a74: 0x3e00008  jr          $ra
    ctx->pc = 0x114A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114A74u;
        // 0x114a78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114A7Cu;
label_114a7c:
    // 0x114a7c: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x114a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114a80: 0x8e0b04ec  lw          $t3, 0x4EC($s0)
    ctx->pc = 0x114a80u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1260)));
    // 0x114a84: 0x1cf0018  mult        $zero, $t6, $t7
    ctx->pc = 0x114a84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114a88: 0x8e0d04f8  lw          $t5, 0x4F8($s0)
    ctx->pc = 0x114a88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1272)));
    // 0x114a8c: 0x8e2c0010  lw          $t4, 0x10($s1)
    ctx->pc = 0x114a8cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x114a90: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x114a90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114a94: 0x240e0078  addiu       $t6, $zero, 0x78
    ctx->pc = 0x114a94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114a98: 0x716f0000  madd        $zero, $t3, $t7
    ctx->pc = 0x114a98u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114a9c: 0x71ae6800  madd        $t5, $t5, $t6
    ctx->pc = 0x114a9cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x114aa0: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x114aa0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x114aa4: 0x8dae01c0  lw          $t6, 0x1C0($t5)
    ctx->pc = 0x114aa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 448)));
    // 0x114aa8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x114AA8u;
    {
        const bool branch_taken_0x114aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114AA8u;
        // 0x114aac: 0x8da401bc  lw          $a0, 0x1BC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114aa8) {
            ctx->pc = 0x114A4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114a4c;
        }
    }
    ctx->pc = 0x114AB0u;
}
