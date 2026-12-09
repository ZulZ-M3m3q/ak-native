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

// Function: sub_001159B8
// Address: 0x1159b8 - 0x115a88
void sub_001159B8_0x1159b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001159B8_0x1159b8");
#endif

    switch (ctx->pc) {
        case 0x1159e8u: goto label_1159e8;
        case 0x115a20u: goto label_115a20;
        case 0x115a50u: goto label_115a50;
        default: break;
    }

    ctx->pc = 0x1159b8u;

    // 0x1159b8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1159b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1159bc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1159bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1159c0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1159c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1159c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1159c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1159c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1159c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1159cc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1159ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1159d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1159d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1159d4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1159d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1159d8: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1159d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1159dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1159dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1159e0: 0xc044828  jal         func_1120A0
    ctx->pc = 0x1159E0u;
    SET_GPR_U32(ctx, 31, 0x1159E8u);
    ctx->pc = 0x1159E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1159E0u;
    // 0x1159e4: 0x25f100c0  addiu       $s1, $t7, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x1159E0u, 0x1159E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1159E8u;
label_1159e8:
    // 0x1159e8: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x1159E8u;
    {
        const bool branch_taken_0x1159e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1159e8) {
            ctx->pc = 0x1159ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1159E8u;
            // 0x1159ec: 0x922c04fc  lbu         $t4, 0x4FC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1276)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115A50u;
            goto label_115a50;
        }
    }
    ctx->pc = 0x1159F0u;
    // 0x1159f0: 0x8e0d0040  lw          $t5, 0x40($s0)
    ctx->pc = 0x1159f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1159f4: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x1159f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1159f8: 0x8e0c0044  lw          $t4, 0x44($s0)
    ctx->pc = 0x1159f8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1159fc: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x1159fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x115a00: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x115a00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x115a04: 0x8e0b000c  lw          $t3, 0xC($s0)
    ctx->pc = 0x115a04u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x115a08: 0x718e0000  madd        $zero, $t4, $t6
    ctx->pc = 0x115a08u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x115a0c: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x115a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x115a10: 0x724f7800  madd        $t7, $s2, $t7
    ctx->pc = 0x115a10u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115a14: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x115a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x115a18: 0x8dee04f0  lw          $t6, 0x4F0($t7)
    ctx->pc = 0x115a18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1264)));
    // 0x115a1c: 0x8de404ec  lw          $a0, 0x4EC($t7)
    ctx->pc = 0x115a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1260)));
label_115a20:
    // 0x115a20: 0x8e2f0240  lw          $t7, 0x240($s1)
    ctx->pc = 0x115a20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 576)));
    // 0x115a24: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x115a24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x115a28: 0xae2f0240  sw          $t7, 0x240($s1)
    ctx->pc = 0x115a28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 576), GPR_U32(ctx, 15));
    // 0x115a2c: 0x8f782a  slt         $t7, $a0, $t7
    ctx->pc = 0x115a2cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x115a30: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x115A30u;
    {
        const bool branch_taken_0x115a30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x115a30) {
            ctx->pc = 0x115A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115A30u;
            // 0x115a34: 0xae240240  sw          $a0, 0x240($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 576), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115A38u;
            goto label_115a38;
        }
    }
    ctx->pc = 0x115A38u;
label_115a38:
    // 0x115a38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115a38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115a3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x115a3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x115a40: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x115a40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115a44: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x115a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x115a48: 0x3e00008  jr          $ra
    ctx->pc = 0x115A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115A48u;
        // 0x115a4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115A50u;
label_115a50:
    // 0x115a50: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x115a50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x115a54: 0x8e2b04ec  lw          $t3, 0x4EC($s1)
    ctx->pc = 0x115a54u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1260)));
    // 0x115a58: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x115a58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x115a5c: 0x18f0018  mult        $zero, $t4, $t7
    ctx->pc = 0x115a5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x115a60: 0x8e2d04f8  lw          $t5, 0x4F8($s1)
    ctx->pc = 0x115a60u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1272)));
    // 0x115a64: 0x716e0000  madd        $zero, $t3, $t6
    ctx->pc = 0x115a64u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x115a68: 0x8e0a0010  lw          $t2, 0x10($s0)
    ctx->pc = 0x115a68u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x115a6c: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x115a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x115a70: 0x71af6800  madd        $t5, $t5, $t7
    ctx->pc = 0x115a70u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x115a74: 0x1aa6821  addu        $t5, $t5, $t2
    ctx->pc = 0x115a74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x115a78: 0x8dae0328  lw          $t6, 0x328($t5)
    ctx->pc = 0x115a78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 808)));
    // 0x115a7c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x115A7Cu;
    {
        const bool branch_taken_0x115a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115A7Cu;
        // 0x115a80: 0x8da40324  lw          $a0, 0x324($t5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115a7c) {
            ctx->pc = 0x115A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115a20;
        }
    }
    ctx->pc = 0x115A84u;
    // 0x115a84: 0x0  nop
    ctx->pc = 0x115a84u;
    // NOP
    ctx->pc = 0x115a88u;
}
