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

// Function: sub_00174BC0
// Address: 0x174bc0 - 0x174d30
void sub_00174BC0_0x174bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174BC0_0x174bc0");
#endif

    switch (ctx->pc) {
        case 0x174c34u: goto label_174c34;
        case 0x174c4cu: goto label_174c4c;
        case 0x174c90u: goto label_174c90;
        case 0x174cacu: goto label_174cac;
        case 0x174ce0u: goto label_174ce0;
        default: break;
    }

    ctx->pc = 0x174bc0u;

    // 0x174bc0: 0x3c09003f  lui         $t1, 0x3F
    ctx->pc = 0x174bc0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)63 << 16));
    // 0x174bc4: 0x252fff90  addiu       $t7, $t1, -0x70
    ctx->pc = 0x174bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967184));
    // 0x174bc8: 0x8ded003c  lw          $t5, 0x3C($t7)
    ctx->pc = 0x174bc8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x3EFFCCu));
    // 0x174bcc: 0x8deb0040  lw          $t3, 0x40($t7)
    ctx->pc = 0x174bccu;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x3EFFD0u));
    // 0x174bd0: 0x25a3ffff  addiu       $v1, $t5, -0x1
    ctx->pc = 0x174bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x174bd4: 0x25affffe  addiu       $t7, $t5, -0x2
    ctx->pc = 0x174bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967294));
    // 0x174bd8: 0x256efffe  addiu       $t6, $t3, -0x2
    ctx->pc = 0x174bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967294));
    // 0x174bdc: 0x1e4682b  sltu        $t5, $t7, $a0
    ctx->pc = 0x174bdcu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x174be0: 0x1e6602b  sltu        $t4, $t7, $a2
    ctx->pc = 0x174be0u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x174be4: 0x1ed200b  movn        $a0, $t7, $t5
    ctx->pc = 0x174be4u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 15));
    // 0x174be8: 0x1ec300b  movn        $a2, $t7, $t4
    ctx->pc = 0x174be8u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 15));
    // 0x174bec: 0x1c7782b  sltu        $t7, $t6, $a3
    ctx->pc = 0x174becu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x174bf0: 0x1c5682b  sltu        $t5, $t6, $a1
    ctx->pc = 0x174bf0u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x174bf4: 0x1cf380b  movn        $a3, $t6, $t7
    ctx->pc = 0x174bf4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 14));
    // 0x174bf8: 0x1cd280b  movn        $a1, $t6, $t5
    ctx->pc = 0x174bf8u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 14));
    // 0x174bfc: 0xc4782b  sltu        $t7, $a2, $a0
    ctx->pc = 0x174bfcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x174c00: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x174C00u;
    {
        const bool branch_taken_0x174c00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x174C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C00u;
        // 0x174c04: 0x256bffff  addiu       $t3, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174c00) {
            ctx->pc = 0x174C14u;
            goto label_174c14;
        }
    }
    ctx->pc = 0x174C08u;
    // 0x174c08: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x174c08u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c0c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x174c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c10: 0x140302d  daddu       $a2, $t2, $zero
    ctx->pc = 0x174c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_174c14:
    // 0x174c14: 0xe5782b  sltu        $t7, $a3, $a1
    ctx->pc = 0x174c14u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x174c18: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x174C18u;
    {
        const bool branch_taken_0x174c18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x174C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C18u;
        // 0x174c1c: 0xa0502d  daddu       $t2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174c18) {
            ctx->pc = 0x174C28u;
            goto label_174c28;
        }
    }
    ctx->pc = 0x174C20u;
    // 0x174c20: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x174c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c24: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x174c24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_174c28:
    // 0x174c28: 0x18600013  blez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x174C28u;
    {
        const bool branch_taken_0x174c28 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x174C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C28u;
        // 0x174c2c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174c28) {
            ctx->pc = 0x174C78u;
            goto label_174c78;
        }
    }
    ctx->pc = 0x174C30u;
    // 0x174c30: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x174c30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_174c34:
    // 0x174c34: 0x5960000d  blezl       $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x174C34u;
    {
        const bool branch_taken_0x174c34 = (GPR_S64(ctx, 11) <= 0);
        if (branch_taken_0x174c34) {
            ctx->pc = 0x174C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174C34u;
            // 0x174c38: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174C6Cu;
            goto label_174c6c;
        }
    }
    ctx->pc = 0x174C3Cu;
    // 0x174c3c: 0x2509ff90  addiu       $t1, $t0, -0x70
    ctx->pc = 0x174c3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967184));
    // 0x174c40: 0xa7080  sll         $t6, $t2, 2
    ctx->pc = 0x174c40u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x174c44: 0x36080  sll         $t4, $v1, 2
    ctx->pc = 0x174c44u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x174c48: 0x160682d  daddu       $t5, $t3, $zero
    ctx->pc = 0x174c48u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_174c4c:
    // 0x174c4c: 0x8d2f0070  lw          $t7, 0x70($t1)
    ctx->pc = 0x174c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 112)));
    // 0x174c50: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x174c50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x174c54: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x174c54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x174c58: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x174c58u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x174c5c: 0x0  nop
    ctx->pc = 0x174c5cu;
    // NOP
    // 0x174c60: 0x15a0fffa  bnez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174C60u;
    {
        const bool branch_taken_0x174c60 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x174C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C60u;
        // 0x174c64: 0x1cc7021  addu        $t6, $t6, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174c60) {
            ctx->pc = 0x174C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174c4c;
        }
    }
    ctx->pc = 0x174C68u;
    // 0x174c68: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x174c68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_174c6c:
    // 0x174c6c: 0x143782a  slt         $t7, $t2, $v1
    ctx->pc = 0x174c6cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x174c70: 0x15e0fff0  bnez        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x174C70u;
    {
        const bool branch_taken_0x174c70 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x174c70) {
            ctx->pc = 0x174C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174c34;
        }
    }
    ctx->pc = 0x174C78u;
label_174c78:
    // 0x174c78: 0xc4782b  sltu        $t7, $a2, $a0
    ctx->pc = 0x174c78u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x174c7c: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x174C7Cu;
    {
        const bool branch_taken_0x174c7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x174C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C7Cu;
        // 0x174c80: 0x80502d  daddu       $t2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174c7c) {
            ctx->pc = 0x174CD8u;
            goto label_174cd8;
        }
    }
    ctx->pc = 0x174C84u;
    // 0x174c84: 0xa32018  mult        $a0, $a1, $v1
    ctx->pc = 0x174c84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x174c88: 0x3c02003f  lui         $v0, 0x3F
    ctx->pc = 0x174c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x174c8c: 0xe5782b  sltu        $t7, $a3, $a1
    ctx->pc = 0x174c8cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_174c90:
    // 0x174c90: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x174C90u;
    {
        const bool branch_taken_0x174c90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x174C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C90u;
        // 0x174c94: 0xa0682d  daddu       $t5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174c90) {
            ctx->pc = 0x174CC8u;
            goto label_174cc8;
        }
    }
    ctx->pc = 0x174C98u;
    // 0x174c98: 0x8a7821  addu        $t7, $a0, $t2
    ctx->pc = 0x174c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x174c9c: 0x2448ff90  addiu       $t0, $v0, -0x70
    ctx->pc = 0x174c9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967184));
    // 0x174ca0: 0xf6080  sll         $t4, $t7, 2
    ctx->pc = 0x174ca0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x174ca4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x174ca4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174ca8: 0x35880  sll         $t3, $v1, 2
    ctx->pc = 0x174ca8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_174cac:
    // 0x174cac: 0x8d0f0070  lw          $t7, 0x70($t0)
    ctx->pc = 0x174cacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 112)));
    // 0x174cb0: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x174cb0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x174cb4: 0xed702b  sltu        $t6, $a3, $t5
    ctx->pc = 0x174cb4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x174cb8: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x174cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x174cbc: 0xade90000  sw          $t1, 0x0($t7)
    ctx->pc = 0x174cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 9));
    // 0x174cc0: 0x11c0fffa  beqz        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174CC0u;
    {
        const bool branch_taken_0x174cc0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x174CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174CC0u;
        // 0x174cc4: 0x18b6021  addu        $t4, $t4, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174cc0) {
            ctx->pc = 0x174CACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174cac;
        }
    }
    ctx->pc = 0x174CC8u;
label_174cc8:
    // 0x174cc8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x174cc8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x174ccc: 0xca782b  sltu        $t7, $a2, $t2
    ctx->pc = 0x174cccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x174cd0: 0x11e0ffef  beqz        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x174CD0u;
    {
        const bool branch_taken_0x174cd0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x174CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174CD0u;
        // 0x174cd4: 0xe5782b  sltu        $t7, $a3, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x174cd0) {
            ctx->pc = 0x174C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174c90;
        }
    }
    ctx->pc = 0x174CD8u;
label_174cd8:
    // 0x174cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x174CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174CE0u;
label_174ce0:
    // 0x174ce0: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x174ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x174ce4: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x174ce4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x174ce8: 0x25efff90  addiu       $t7, $t7, -0x70
    ctx->pc = 0x174ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967184));
    // 0x174cec: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x174cecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x174cf0: 0x8ded003c  lw          $t5, 0x3C($t7)
    ctx->pc = 0x174cf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
    // 0x174cf4: 0x25cefffe  addiu       $t6, $t6, -0x2
    ctx->pc = 0x174cf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967294));
    // 0x174cf8: 0x8dea0070  lw          $t2, 0x70($t7)
    ctx->pc = 0x174cf8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 112)));
    // 0x174cfc: 0x1c5602b  sltu        $t4, $t6, $a1
    ctx->pc = 0x174cfcu;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x174d00: 0x25abffff  addiu       $t3, $t5, -0x1
    ctx->pc = 0x174d00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x174d04: 0x1cc280b  movn        $a1, $t6, $t4
    ctx->pc = 0x174d04u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 14));
    // 0x174d08: 0x25adfffe  addiu       $t5, $t5, -0x2
    ctx->pc = 0x174d08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967294));
    // 0x174d0c: 0xab2818  mult        $a1, $a1, $t3
    ctx->pc = 0x174d0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x174d10: 0x1a4782b  sltu        $t7, $t5, $a0
    ctx->pc = 0x174d10u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x174d14: 0x1af200b  movn        $a0, $t5, $t7
    ctx->pc = 0x174d14u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 13));
    // 0x174d18: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x174d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x174d1c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x174d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x174d20: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x174d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x174d24: 0x3e00008  jr          $ra
    ctx->pc = 0x174D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174D24u;
        // 0x174d28: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174D2Cu;
    // 0x174d2c: 0x0  nop
    ctx->pc = 0x174d2cu;
    // NOP
    ctx->pc = 0x174d30u;
}
