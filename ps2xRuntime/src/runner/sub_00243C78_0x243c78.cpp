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

// Function: sub_00243C78
// Address: 0x243c78 - 0x243da8
void sub_00243C78_0x243c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243C78_0x243c78");
#endif

    switch (ctx->pc) {
        case 0x243c78u: goto label_243c78;
        case 0x243c7cu: goto label_243c7c;
        case 0x243c80u: goto label_243c80;
        case 0x243c84u: goto label_243c84;
        case 0x243c88u: goto label_243c88;
        case 0x243c8cu: goto label_243c8c;
        case 0x243c90u: goto label_243c90;
        case 0x243c94u: goto label_243c94;
        case 0x243c98u: goto label_243c98;
        case 0x243c9cu: goto label_243c9c;
        case 0x243ca0u: goto label_243ca0;
        case 0x243ca4u: goto label_243ca4;
        case 0x243ca8u: goto label_243ca8;
        case 0x243cacu: goto label_243cac;
        case 0x243cb0u: goto label_243cb0;
        case 0x243cb4u: goto label_243cb4;
        case 0x243cb8u: goto label_243cb8;
        case 0x243cbcu: goto label_243cbc;
        case 0x243cc0u: goto label_243cc0;
        case 0x243cc4u: goto label_243cc4;
        case 0x243cc8u: goto label_243cc8;
        case 0x243cccu: goto label_243ccc;
        case 0x243cd0u: goto label_243cd0;
        case 0x243cd4u: goto label_243cd4;
        case 0x243cd8u: goto label_243cd8;
        case 0x243cdcu: goto label_243cdc;
        case 0x243ce0u: goto label_243ce0;
        case 0x243ce4u: goto label_243ce4;
        case 0x243ce8u: goto label_243ce8;
        case 0x243cecu: goto label_243cec;
        case 0x243cf0u: goto label_243cf0;
        case 0x243cf4u: goto label_243cf4;
        case 0x243cf8u: goto label_243cf8;
        case 0x243cfcu: goto label_243cfc;
        case 0x243d00u: goto label_243d00;
        case 0x243d04u: goto label_243d04;
        case 0x243d08u: goto label_243d08;
        case 0x243d0cu: goto label_243d0c;
        case 0x243d10u: goto label_243d10;
        case 0x243d14u: goto label_243d14;
        case 0x243d18u: goto label_243d18;
        case 0x243d1cu: goto label_243d1c;
        case 0x243d20u: goto label_243d20;
        case 0x243d24u: goto label_243d24;
        case 0x243d28u: goto label_243d28;
        case 0x243d2cu: goto label_243d2c;
        case 0x243d30u: goto label_243d30;
        case 0x243d34u: goto label_243d34;
        case 0x243d38u: goto label_243d38;
        case 0x243d3cu: goto label_243d3c;
        case 0x243d40u: goto label_243d40;
        case 0x243d44u: goto label_243d44;
        case 0x243d48u: goto label_243d48;
        case 0x243d4cu: goto label_243d4c;
        case 0x243d50u: goto label_243d50;
        case 0x243d54u: goto label_243d54;
        case 0x243d58u: goto label_243d58;
        case 0x243d5cu: goto label_243d5c;
        case 0x243d60u: goto label_243d60;
        case 0x243d64u: goto label_243d64;
        case 0x243d68u: goto label_243d68;
        case 0x243d6cu: goto label_243d6c;
        case 0x243d70u: goto label_243d70;
        case 0x243d74u: goto label_243d74;
        case 0x243d78u: goto label_243d78;
        case 0x243d7cu: goto label_243d7c;
        case 0x243d80u: goto label_243d80;
        case 0x243d84u: goto label_243d84;
        case 0x243d88u: goto label_243d88;
        case 0x243d8cu: goto label_243d8c;
        case 0x243d90u: goto label_243d90;
        case 0x243d94u: goto label_243d94;
        case 0x243d98u: goto label_243d98;
        case 0x243d9cu: goto label_243d9c;
        case 0x243da0u: goto label_243da0;
        case 0x243da4u: goto label_243da4;
        default: break;
    }

    ctx->pc = 0x243c78u;

label_243c78:
    // 0x243c78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x243c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_243c7c:
    // 0x243c7c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x243c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_243c80:
    // 0x243c80: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x243c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_243c84:
    // 0x243c84: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x243c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_243c88:
    // 0x243c88: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x243c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_243c8c:
    // 0x243c8c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x243c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_243c90:
    // 0x243c90: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x243c90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_243c94:
    // 0x243c94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x243c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_243c98:
    // 0x243c98: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x243c98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_243c9c:
    // 0x243c9c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x243c9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_243ca0:
    // 0x243ca0: 0x8caf0034  lw          $t7, 0x34($a1)
    ctx->pc = 0x243ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_243ca4:
    // 0x243ca4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_243ca8:
    if (ctx->pc == 0x243CA8u) {
        ctx->pc = 0x243CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243CA4u;
        // 0x243ca8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243CACu;
        goto label_243cac;
    }
    ctx->pc = 0x243CA4u;
    {
        const bool branch_taken_0x243ca4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x243CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243CA4u;
        // 0x243ca8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243ca4) {
            ctx->pc = 0x243CC8u;
            goto label_243cc8;
        }
    }
    ctx->pc = 0x243CACu;
label_243cac:
    // 0x243cac: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x243cacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_243cb0:
    // 0x243cb0: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x243cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_243cb4:
    // 0x243cb4: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x243cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_243cb8:
    // 0x243cb8: 0x24c68190  addiu       $a2, $a2, -0x7E70
    ctx->pc = 0x243cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934928));
label_243cbc:
    // 0x243cbc: 0xc07b2c6  jal         func_1ECB18
label_243cc0:
    if (ctx->pc == 0x243CC0u) {
        ctx->pc = 0x243CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243CBCu;
        // 0x243cc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243CC4u;
        goto label_243cc4;
    }
    ctx->pc = 0x243CBCu;
    SET_GPR_U32(ctx, 31, 0x243CC4u);
    ctx->pc = 0x243CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243CBCu;
    // 0x243cc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x243CBCu, 0x243CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243CC4u;
label_243cc4:
    // 0x243cc4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x243cc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243cc8:
    // 0x243cc8: 0x5620001b  bnel        $s1, $zero, . + 4 + (0x1B << 2)
label_243ccc:
    if (ctx->pc == 0x243CCCu) {
        ctx->pc = 0x243CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243CC8u;
        // 0x243ccc: 0x8e0f003c  lw          $t7, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243CD0u;
        goto label_243cd0;
    }
    ctx->pc = 0x243CC8u;
    {
        const bool branch_taken_0x243cc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x243cc8) {
            ctx->pc = 0x243CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243CC8u;
            // 0x243ccc: 0x8e0f003c  lw          $t7, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243D38u;
            goto label_243d38;
        }
    }
    ctx->pc = 0x243CD0u;
label_243cd0:
    // 0x243cd0: 0xc08f07c  jal         func_23C1F0
label_243cd4:
    if (ctx->pc == 0x243CD4u) {
        ctx->pc = 0x243CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243CD0u;
        // 0x243cd4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243CD8u;
        goto label_243cd8;
    }
    ctx->pc = 0x243CD0u;
    SET_GPR_U32(ctx, 31, 0x243CD8u);
    ctx->pc = 0x243CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243CD0u;
    // 0x243cd4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x243CD0u, 0x243CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243CD8u;
label_243cd8:
    // 0x243cd8: 0x266f0024  addiu       $t7, $s3, 0x24
    ctx->pc = 0x243cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_243cdc:
    // 0x243cdc: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x243cdcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_243ce0:
    // 0x243ce0: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x243ce0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_243ce4:
    // 0x243ce4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x243ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_243ce8:
    // 0x243ce8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x243ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_243cec:
    // 0x243cec: 0x1cd7023  subu        $t6, $t6, $t5
    ctx->pc = 0x243cecu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_243cf0:
    // 0x243cf0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x243cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_243cf4:
    // 0x243cf4: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x243cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_243cf8:
    // 0x243cf8: 0xe7083  sra         $t6, $t6, 2
    ctx->pc = 0x243cf8u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 2));
label_243cfc:
    // 0x243cfc: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x243cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_243d00:
    // 0x243d00: 0xac4e000c  sw          $t6, 0xC($v0)
    ctx->pc = 0x243d00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
label_243d04:
    // 0x243d04: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x243d04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_243d08:
    // 0x243d08: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x243d08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_243d0c:
    // 0x243d0c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x243d0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_243d10:
    // 0x243d10: 0x1c0f809  jalr        $t6
label_243d14:
    if (ctx->pc == 0x243D14u) {
        ctx->pc = 0x243D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243D10u;
        // 0x243d14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243D18u;
        goto label_243d18;
    }
    ctx->pc = 0x243D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x243D18u);
        ctx->pc = 0x243D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243D10u;
        // 0x243d14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243D10u, 0x243D18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243D18u;
label_243d18:
    // 0x243d18: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x243d18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_243d1c:
    // 0x243d1c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x243d1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_243d20:
    // 0x243d20: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x243d20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_243d24:
    // 0x243d24: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x243d24u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_243d28:
    // 0x243d28: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x243d28u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_243d2c:
    // 0x243d2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x243d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_243d30:
    // 0x243d30: 0x3e00008  jr          $ra
label_243d34:
    if (ctx->pc == 0x243D34u) {
        ctx->pc = 0x243D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243D30u;
        // 0x243d34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243D38u;
        goto label_243d38;
    }
    ctx->pc = 0x243D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243D30u;
        // 0x243d34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243D38u;
label_243d38:
    // 0x243d38: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x243d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_243d3c:
    // 0x243d3c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x243d3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_243d40:
    // 0x243d40: 0x8dc2006c  lw          $v0, 0x6C($t6)
    ctx->pc = 0x243d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 108)));
label_243d44:
    // 0x243d44: 0x40f809  jalr        $v0
label_243d48:
    if (ctx->pc == 0x243D48u) {
        ctx->pc = 0x243D4Cu;
        goto label_243d4c;
    }
    ctx->pc = 0x243D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x243D4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243D44u, 0x243D4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243D4Cu;
label_243d4c:
    // 0x243d4c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x243d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_243d50:
    // 0x243d50: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x243d50u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_243d54:
    // 0x243d54: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x243d54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_243d58:
    // 0x243d58: 0x25ae34c0  addiu       $t6, $t5, 0x34C0
    ctx->pc = 0x243d58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 13504));
label_243d5c:
    // 0x243d5c: 0xadaf34c0  sw          $t7, 0x34C0($t5)
    ctx->pc = 0x243d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 13504), GPR_U32(ctx, 15));
label_243d60:
    // 0x243d60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x243d60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243d64:
    // 0x243d64: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x243d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_243d68:
    // 0x243d68: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x243d68u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_243d6c:
    // 0x243d6c: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x243d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
label_243d70:
    // 0x243d70: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
label_243d74:
    if (ctx->pc == 0x243D74u) {
        ctx->pc = 0x243D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243D70u;
        // 0x243d74: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243D78u;
        goto label_243d78;
    }
    ctx->pc = 0x243D70u;
    {
        const bool branch_taken_0x243d70 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x243D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243D70u;
        // 0x243d74: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243d70) {
            ctx->pc = 0x243D84u;
            goto label_243d84;
        }
    }
    ctx->pc = 0x243D78u;
label_243d78:
    // 0x243d78: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x243d78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_243d7c:
    // 0x243d7c: 0x1e0f809  jalr        $t7
label_243d80:
    if (ctx->pc == 0x243D80u) {
        ctx->pc = 0x243D84u;
        goto label_243d84;
    }
    ctx->pc = 0x243D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x243D84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243D7Cu, 0x243D84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243D84u;
label_243d84:
    // 0x243d84: 0x26640024  addiu       $a0, $s3, 0x24
    ctx->pc = 0x243d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_243d88:
    // 0x243d88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x243d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_243d8c:
    // 0x243d8c: 0xc08f324  jal         func_23CC90
label_243d90:
    if (ctx->pc == 0x243D90u) {
        ctx->pc = 0x243D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243D8Cu;
        // 0x243d90: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243D94u;
        goto label_243d94;
    }
    ctx->pc = 0x243D8Cu;
    SET_GPR_U32(ctx, 31, 0x243D94u);
    ctx->pc = 0x243D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243D8Cu;
    // 0x243d90: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC90u, 0x243D8Cu, 0x243D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243D94u;
label_243d94:
    // 0x243d94: 0xc08eed0  jal         func_23BB40
label_243d98:
    if (ctx->pc == 0x243D98u) {
        ctx->pc = 0x243D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243D94u;
        // 0x243d98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243D9Cu;
        goto label_243d9c;
    }
    ctx->pc = 0x243D94u;
    SET_GPR_U32(ctx, 31, 0x243D9Cu);
    ctx->pc = 0x243D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243D94u;
    // 0x243d98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x243D94u, 0x243D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243D9Cu;
label_243d9c:
    // 0x243d9c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_243da0:
    if (ctx->pc == 0x243DA0u) {
        ctx->pc = 0x243DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243D9Cu;
        // 0x243da0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243DA4u;
        goto label_243da4;
    }
    ctx->pc = 0x243D9Cu;
    {
        const bool branch_taken_0x243d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243D9Cu;
        // 0x243da0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243d9c) {
            ctx->pc = 0x243D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243d18;
        }
    }
    ctx->pc = 0x243DA4u;
label_243da4:
    // 0x243da4: 0x0  nop
    ctx->pc = 0x243da4u;
    // NOP
    ctx->pc = 0x243da8u;
}
