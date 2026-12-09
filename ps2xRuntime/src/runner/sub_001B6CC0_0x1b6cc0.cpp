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

// Function: sub_001B6CC0
// Address: 0x1b6cc0 - 0x1b6d28
void sub_001B6CC0_0x1b6cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6CC0_0x1b6cc0");
#endif

    switch (ctx->pc) {
        case 0x1b6cc0u: goto label_1b6cc0;
        case 0x1b6cc4u: goto label_1b6cc4;
        case 0x1b6cc8u: goto label_1b6cc8;
        case 0x1b6cccu: goto label_1b6ccc;
        case 0x1b6cd0u: goto label_1b6cd0;
        case 0x1b6cd4u: goto label_1b6cd4;
        case 0x1b6cd8u: goto label_1b6cd8;
        case 0x1b6cdcu: goto label_1b6cdc;
        case 0x1b6ce0u: goto label_1b6ce0;
        case 0x1b6ce4u: goto label_1b6ce4;
        case 0x1b6ce8u: goto label_1b6ce8;
        case 0x1b6cecu: goto label_1b6cec;
        case 0x1b6cf0u: goto label_1b6cf0;
        case 0x1b6cf4u: goto label_1b6cf4;
        case 0x1b6cf8u: goto label_1b6cf8;
        case 0x1b6cfcu: goto label_1b6cfc;
        case 0x1b6d00u: goto label_1b6d00;
        case 0x1b6d04u: goto label_1b6d04;
        case 0x1b6d08u: goto label_1b6d08;
        case 0x1b6d0cu: goto label_1b6d0c;
        case 0x1b6d10u: goto label_1b6d10;
        case 0x1b6d14u: goto label_1b6d14;
        case 0x1b6d18u: goto label_1b6d18;
        case 0x1b6d1cu: goto label_1b6d1c;
        case 0x1b6d20u: goto label_1b6d20;
        case 0x1b6d24u: goto label_1b6d24;
        default: break;
    }

    ctx->pc = 0x1b6cc0u;

label_1b6cc0:
    // 0x1b6cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b6cc4:
    // 0x1b6cc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b6cc8:
    // 0x1b6cc8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b6cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b6ccc:
    // 0x1b6ccc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b6cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b6cd0:
    // 0x1b6cd0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1b6cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b6cd4:
    // 0x1b6cd4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b6cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1b6cd8:
    // 0x1b6cd8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b6cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b6cdc:
    // 0x1b6cdc: 0xc06dace  jal         func_1B6B38
label_1b6ce0:
    if (ctx->pc == 0x1B6CE0u) {
        ctx->pc = 0x1B6CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6CDCu;
        // 0x1b6ce0: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6CE4u;
        goto label_1b6ce4;
    }
    ctx->pc = 0x1B6CDCu;
    SET_GPR_U32(ctx, 31, 0x1B6CE4u);
    ctx->pc = 0x1B6CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6CDCu;
    // 0x1b6ce0: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6B38u, 0x1B6CDCu, 0x1B6CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6CE4u;
label_1b6ce4:
    // 0x1b6ce4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1b6ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1b6ce8:
    // 0x1b6ce8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b6ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b6cec:
    // 0x1b6cec: 0x9607000c  lhu         $a3, 0xC($s0)
    ctx->pc = 0x1b6cecu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1b6cf0:
    // 0x1b6cf0: 0x9606000a  lhu         $a2, 0xA($s0)
    ctx->pc = 0x1b6cf0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_1b6cf4:
    // 0x1b6cf4: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x1b6cf4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_1b6cf8:
    // 0x1b6cf8: 0x2473806  srlv        $a3, $a3, $s2
    ctx->pc = 0x1b6cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 18) & 0x1F));
label_1b6cfc:
    // 0x1b6cfc: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x1b6cfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1b6d00:
    // 0x1b6d00: 0x1c0f809  jalr        $t6
label_1b6d04:
    if (ctx->pc == 0x1B6D04u) {
        ctx->pc = 0x1B6D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D00u;
        // 0x1b6d04: 0x2463006  srlv        $a2, $a2, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 18) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6D08u;
        goto label_1b6d08;
    }
    ctx->pc = 0x1B6D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B6D08u);
        ctx->pc = 0x1B6D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D00u;
        // 0x1b6d04: 0x2463006  srlv        $a2, $a2, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 18) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6D00u, 0x1B6D08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B6D08u;
label_1b6d08:
    // 0x1b6d08: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b6d08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b6d0c:
    // 0x1b6d0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b6d0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b6d10:
    // 0x1b6d10: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b6d10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b6d14:
    // 0x1b6d14: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b6d14u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b6d18:
    // 0x1b6d18: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b6d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b6d1c:
    // 0x1b6d1c: 0x3e00008  jr          $ra
label_1b6d20:
    if (ctx->pc == 0x1B6D20u) {
        ctx->pc = 0x1B6D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D1Cu;
        // 0x1b6d20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6D24u;
        goto label_1b6d24;
    }
    ctx->pc = 0x1B6D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D1Cu;
        // 0x1b6d20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6D24u;
label_1b6d24:
    // 0x1b6d24: 0x0  nop
    ctx->pc = 0x1b6d24u;
    // NOP
    ctx->pc = 0x1b6d28u;
}
