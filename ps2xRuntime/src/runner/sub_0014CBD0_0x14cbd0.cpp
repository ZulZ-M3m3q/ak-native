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

// Function: sub_0014CBD0
// Address: 0x14cbd0 - 0x14cc98
void sub_0014CBD0_0x14cbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CBD0_0x14cbd0");
#endif

    switch (ctx->pc) {
        case 0x14cc0cu: goto label_14cc0c;
        case 0x14cc38u: goto label_14cc38;
        case 0x14cc40u: goto label_14cc40;
        case 0x14cc4cu: goto label_14cc4c;
        case 0x14cc58u: goto label_14cc58;
        case 0x14cc7cu: goto label_14cc7c;
        case 0x14cc90u: goto label_14cc90;
        default: break;
    }

    ctx->pc = 0x14cbd0u;

    // 0x14cbd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14cbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14cbd4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14cbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14cbd8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14cbd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14cbdc: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x14cbdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x14cbe0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14cbe0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cbe4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x14cbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x14cbe8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x14cbe8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cbec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14cbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14cbf0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x14cbf0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cbf4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14cbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14cbf8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x14cbf8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cbfc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14cbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14cc00: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x14cc00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x14cc04: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x14cc04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x14cc08: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x14cc08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14cc0c:
    // 0x14cc0c: 0x820f03bc  lb          $t7, 0x3BC($s0)
    ctx->pc = 0x14cc0cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 956)));
    // 0x14cc10: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x14CC10u;
    {
        const bool branch_taken_0x14cc10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CC10u;
        // 0x14cc14: 0x261303bc  addiu       $s3, $s0, 0x3BC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 956));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cc10) {
            ctx->pc = 0x14CC90u;
            goto label_14cc90;
        }
    }
    ctx->pc = 0x14CC18u;
    // 0x14cc18: 0x261103f0  addiu       $s1, $s0, 0x3F0
    ctx->pc = 0x14cc18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1008));
    // 0x14cc1c: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x14cc1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x14cc20: 0x55f40016  bnel        $t7, $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x14CC20u;
    {
        const bool branch_taken_0x14cc20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 20));
        if (branch_taken_0x14cc20) {
            ctx->pc = 0x14CC24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14CC20u;
            // 0x14cc24: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14CC7Cu;
            goto label_14cc7c;
        }
    }
    ctx->pc = 0x14CC28u;
    // 0x14cc28: 0x261303bc  addiu       $s3, $s0, 0x3BC
    ctx->pc = 0x14cc28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 956));
    // 0x14cc2c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x14cc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cc30: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x14CC30u;
    SET_GPR_U32(ctx, 31, 0x14CC38u);
    ctx->pc = 0x14CC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CC30u;
    // 0x14cc34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x14CC30u, 0x14CC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CC38u;
label_14cc38:
    // 0x14cc38: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14CC38u;
    {
        const bool branch_taken_0x14cc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CC38u;
        // 0x14cc3c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cc38) {
            ctx->pc = 0x14CC7Cu;
            goto label_14cc7c;
        }
    }
    ctx->pc = 0x14CC40u;
label_14cc40:
    // 0x14cc40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x14cc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cc44: 0xc0805d4  jal         func_201750
    ctx->pc = 0x14CC44u;
    SET_GPR_U32(ctx, 31, 0x14CC4Cu);
    ctx->pc = 0x14CC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CC44u;
    // 0x14cc48: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x14CC44u, 0x14CC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CC4Cu;
label_14cc4c:
    // 0x14cc4c: 0xae360010  sw          $s6, 0x10($s1)
    ctx->pc = 0x14cc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 22));
    // 0x14cc50: 0xae34000c  sw          $s4, 0xC($s1)
    ctx->pc = 0x14cc50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 20));
    // 0x14cc54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14cc54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14cc58:
    // 0x14cc58: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14cc58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14cc5c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14cc5cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14cc60: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14cc60u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14cc64: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14cc64u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14cc68: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x14cc68u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14cc6c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x14cc6cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14cc70: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x14cc70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x14cc74: 0x3e00008  jr          $ra
    ctx->pc = 0x14CC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CC74u;
        // 0x14cc78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CC7Cu;
label_14cc7c:
    // 0x14cc7c: 0x2e4f0004  sltiu       $t7, $s2, 0x4
    ctx->pc = 0x14cc7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x14cc80: 0x15e0ffe2  bnez        $t7, . + 4 + (-0x1E << 2)
    ctx->pc = 0x14CC80u;
    {
        const bool branch_taken_0x14cc80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CC80u;
        // 0x14cc84: 0x26100048  addiu       $s0, $s0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cc80) {
            ctx->pc = 0x14CC0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cc0c;
        }
    }
    ctx->pc = 0x14CC88u;
    // 0x14cc88: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x14CC88u;
    {
        const bool branch_taken_0x14cc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CC88u;
        // 0x14cc8c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cc88) {
            ctx->pc = 0x14CC58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cc58;
        }
    }
    ctx->pc = 0x14CC90u;
label_14cc90:
    // 0x14cc90: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x14CC90u;
    {
        const bool branch_taken_0x14cc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CC90u;
        // 0x14cc94: 0x261103f0  addiu       $s1, $s0, 0x3F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cc90) {
            ctx->pc = 0x14CC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cc40;
        }
    }
    ctx->pc = 0x14CC98u;
}
