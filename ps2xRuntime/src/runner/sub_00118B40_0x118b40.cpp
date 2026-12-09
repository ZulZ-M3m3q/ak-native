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

// Function: sub_00118B40
// Address: 0x118b40 - 0x118c58
void sub_00118B40_0x118b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118B40_0x118b40");
#endif

    switch (ctx->pc) {
        case 0x118c40u: goto label_118c40;
        default: break;
    }

    ctx->pc = 0x118b40u;

    // 0x118b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x118b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x118b44: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x118b44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x118b48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x118b4c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x118b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x118b50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x118b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118b54: 0x8c8c0064  lw          $t4, 0x64($a0)
    ctx->pc = 0x118b54u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x118b58: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x118b58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118b5c: 0x1e46821  addu        $t5, $t7, $a0
    ctx->pc = 0x118b5cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x118b60: 0x91ae05c9  lbu         $t6, 0x5C9($t5)
    ctx->pc = 0x118b60u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 1481)));
    // 0x118b64: 0x11c00036  beqz        $t6, . + 4 + (0x36 << 2)
    ctx->pc = 0x118B64u;
    {
        const bool branch_taken_0x118b64 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B64u;
        // 0x118b68: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b64) {
            ctx->pc = 0x118C40u;
            goto label_118c40;
        }
    }
    ctx->pc = 0x118B6Cu;
    // 0x118b6c: 0x240f014f  addiu       $t7, $zero, 0x14F
    ctx->pc = 0x118b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 335));
    // 0x118b70: 0x8dae030c  lw          $t6, 0x30C($t5)
    ctx->pc = 0x118b70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 780)));
    // 0x118b74: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x118b74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118b78: 0x85ad03b0  lh          $t5, 0x3B0($t5)
    ctx->pc = 0x118b78u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 944)));
    // 0x118b7c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x118b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x118b80: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x118b80u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x118b84: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x118b84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x118b88: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x118b88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x118b8c: 0x11ae0017  beq         $t5, $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x118B8Cu;
    {
        const bool branch_taken_0x118b8c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x118B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B8Cu;
        // 0x118b90: 0x8de201dc  lw          $v0, 0x1DC($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b8c) {
            ctx->pc = 0x118BECu;
            goto label_118bec;
        }
    }
    ctx->pc = 0x118B94u;
    // 0x118b94: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x118b94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x118b98: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x118b98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x118b9c: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x118B9Cu;
    {
        const bool branch_taken_0x118b9c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x118b9c) {
            ctx->pc = 0x118BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118B9Cu;
            // 0x118ba0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118BC0u;
            goto label_118bc0;
        }
    }
    ctx->pc = 0x118BA4u;
    // 0x118ba4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x118ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x118ba8: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x118ba8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x118bac: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x118BACu;
    {
        const bool branch_taken_0x118bac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x118bac) {
            ctx->pc = 0x118BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118BACu;
            // 0x118bb0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118BC0u;
            goto label_118bc0;
        }
    }
    ctx->pc = 0x118BB4u;
    // 0x118bb4: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x118bb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x118bb8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x118bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x118bbc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x118bbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_118bc0:
    // 0x118bc0: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x118BC0u;
    {
        const bool branch_taken_0x118bc0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x118BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118BC0u;
        // 0x118bc4: 0xd7940  sll         $t7, $t5, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118bc0) {
            ctx->pc = 0x118BD0u;
            goto label_118bd0;
        }
    }
    ctx->pc = 0x118BC8u;
    // 0x118bc8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x118bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x118bcc: 0x25ea0004  addiu       $t2, $t7, 0x4
    ctx->pc = 0x118bccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_118bd0:
    // 0x118bd0: 0x8d420018  lw          $v0, 0x18($t2)
    ctx->pc = 0x118bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x118bd4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x118BD4u;
    {
        const bool branch_taken_0x118bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118BD4u;
        // 0x118bd8: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118bd4) {
            ctx->pc = 0x118BF0u;
            goto label_118bf0;
        }
    }
    ctx->pc = 0x118BDCu;
    // 0x118bdc: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x118bdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118be0: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x118be0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x118be4: 0xa1e005c9  sb          $zero, 0x5C9($t7)
    ctx->pc = 0x118be4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1481), (uint8_t)GPR_U32(ctx, 0));
    // 0x118be8: 0x8c8c0064  lw          $t4, 0x64($a0)
    ctx->pc = 0x118be8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
label_118bec:
    // 0x118bec: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x118becu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
label_118bf0:
    // 0x118bf0: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x118bf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118bf4: 0x1e42021  addu        $a0, $t7, $a0
    ctx->pc = 0x118bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x118bf8: 0x908e05e1  lbu         $t6, 0x5E1($a0)
    ctx->pc = 0x118bf8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1505)));
    // 0x118bfc: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x118BFCu;
    {
        const bool branch_taken_0x118bfc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x118C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118BFCu;
        // 0x118c00: 0x248e00c0  addiu       $t6, $a0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118bfc) {
            ctx->pc = 0x118C2Cu;
            goto label_118c2c;
        }
    }
    ctx->pc = 0x118C04u;
    // 0x118c04: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x118c04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x118c08: 0x8dcf0180  lw          $t7, 0x180($t6)
    ctx->pc = 0x118c08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 384)));
    // 0x118c0c: 0x8dcc01dc  lw          $t4, 0x1DC($t6)
    ctx->pc = 0x118c0cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 476)));
    // 0x118c10: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x118c10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x118c14: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x118c14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x118c18: 0x398c0001  xori        $t4, $t4, 0x1
    ctx->pc = 0x118c18u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)1);
    // 0x118c1c: 0x1cf680a  movz        $t5, $t6, $t7
    ctx->pc = 0x118c1cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x118c20: 0x25af0001  addiu       $t7, $t5, 0x1
    ctx->pc = 0x118c20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x118c24: 0x1ec680a  movz        $t5, $t7, $t4
    ctx->pc = 0x118c24u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
    // 0x118c28: 0x4d1018  mult        $v0, $v0, $t5
    ctx->pc = 0x118c28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_118c2c:
    // 0x118c2c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x118c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x118c30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x118c30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118c34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x118c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118c38: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x118C38u;
    SET_GPR_U32(ctx, 31, 0x118C40u);
    ctx->pc = 0x118C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118C38u;
    // 0x118c3c: 0x24846380  addiu       $a0, $a0, 0x6380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x118C38u, 0x118C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118C40u;
label_118c40:
    // 0x118c40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x118c40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118c44: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x118c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x118c48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x118c48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x118C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118C4Cu;
        // 0x118c50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118C54u;
    // 0x118c54: 0x0  nop
    ctx->pc = 0x118c54u;
    // NOP
    ctx->pc = 0x118c58u;
}
