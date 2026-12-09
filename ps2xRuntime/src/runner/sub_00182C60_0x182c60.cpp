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

// Function: sub_00182C60
// Address: 0x182c60 - 0x182f30
void sub_00182C60_0x182c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182C60_0x182c60");
#endif

    switch (ctx->pc) {
        case 0x182ce4u: goto label_182ce4;
        case 0x182d04u: goto label_182d04;
        case 0x182d98u: goto label_182d98;
        case 0x182e18u: goto label_182e18;
        case 0x182e4cu: goto label_182e4c;
        case 0x182e50u: goto label_182e50;
        case 0x182ea0u: goto label_182ea0;
        case 0x182ee0u: goto label_182ee0;
        case 0x182f10u: goto label_182f10;
        case 0x182f24u: goto label_182f24;
        default: break;
    }

    ctx->pc = 0x182c60u;

    // 0x182c60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x182c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x182c64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x182c68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x182c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182c6c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x182c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x182c70: 0x68600  sll         $s0, $a2, 24
    ctx->pc = 0x182c70u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x182c74: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x182c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x182c78: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x182c78u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x182c7c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x182c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x182c80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x182c80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182c84: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x182c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x182c88: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x182c88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182c8c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x182c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x182c90: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x182c90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182c94: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x182c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x182c98: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x182c98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182c9c: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x182c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x182ca0: 0x24160080  addiu       $s6, $zero, 0x80
    ctx->pc = 0x182ca0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x182ca4: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x182ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x182ca8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x182ca8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182cac: 0x30be00ff  andi        $fp, $a1, 0xFF
    ctx->pc = 0x182cacu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x182cb0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x182CB0u;
    {
        const bool branch_taken_0x182cb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x182CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CB0u;
        // 0x182cb4: 0x24140017  addiu       $s4, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182cb0) {
            ctx->pc = 0x182CCCu;
            goto label_182ccc;
        }
    }
    ctx->pc = 0x182CB8u;
    // 0x182cb8: 0x24150018  addiu       $s5, $zero, 0x18
    ctx->pc = 0x182cb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x182cbc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x182cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182cc0: 0x108f0002  beq         $a0, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x182CC0u;
    {
        const bool branch_taken_0x182cc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x182CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CC0u;
        // 0x182cc4: 0x2414002f  addiu       $s4, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182cc0) {
            ctx->pc = 0x182CCCu;
            goto label_182ccc;
        }
    }
    ctx->pc = 0x182CC8u;
    // 0x182cc8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x182cc8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_182ccc:
    // 0x182ccc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x182cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x182cd0: 0x2a0f0020  slti        $t7, $s0, 0x20
    ctx->pc = 0x182cd0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x182cd4: 0x11e00082  beqz        $t7, . + 4 + (0x82 << 2)
    ctx->pc = 0x182CD4u;
    {
        const bool branch_taken_0x182cd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x182CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CD4u;
        // 0x182cd8: 0x34420019  ori         $v0, $v0, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
        ctx->in_delay_slot = false;
        if (branch_taken_0x182cd4) {
            ctx->pc = 0x182EE0u;
            goto label_182ee0;
        }
    }
    ctx->pc = 0x182CDCu;
    // 0x182cdc: 0xc061238  jal         func_1848E0
    ctx->pc = 0x182CDCu;
    SET_GPR_U32(ctx, 31, 0x182CE4u);
    ctx->pc = 0x182CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182CDCu;
    // 0x182ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1848E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1848E0u, 0x182CDCu, 0x182CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182CE4u;
label_182ce4:
    // 0x182ce4: 0x440007e  bltz        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x182CE4u;
    {
        const bool branch_taken_0x182ce4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x182CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CE4u;
        // 0x182ce8: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182ce4) {
            ctx->pc = 0x182EE0u;
            goto label_182ee0;
        }
    }
    ctx->pc = 0x182CECu;
    // 0x182cec: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x182cecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x182cf0: 0xdf8b9ab0  ld          $t3, -0x6550($gp)
    ctx->pc = 0x182cf0u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x182cf4: 0x25ed8ba0  addiu       $t5, $t7, -0x7460
    ctx->pc = 0x182cf4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x182cf8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x182cf8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182cfc: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x182cfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x182d00: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x182d00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_182d04:
    // 0x182d04: 0x18b7817  dsrav       $t7, $t3, $t4
    ctx->pc = 0x182d04u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 11) >> (GPR_U32(ctx, 12) & 0x3F));
    // 0x182d08: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x182d08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x182d0c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x182d0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x182d10: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x182d10u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x182d14: 0x51e0000f  beql        $t7, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x182D14u;
    {
        const bool branch_taken_0x182d14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x182d14) {
            ctx->pc = 0x182D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182D14u;
            // 0x182d18: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182D54u;
            goto label_182d54;
        }
    }
    ctx->pc = 0x182D1Cu;
    // 0x182d1c: 0x91ae0001  lbu         $t6, 0x1($t5)
    ctx->pc = 0x182d1cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
    // 0x182d20: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x182d20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x182d24: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x182d24u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x182d28: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x182D28u;
    {
        const bool branch_taken_0x182d28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x182d28) {
            ctx->pc = 0x182D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182D28u;
            // 0x182d2c: 0x18a7014  dsllv       $t6, $t2, $t4 (Delay Slot)
            SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) << (GPR_U32(ctx, 12) & 0x3F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182D3Cu;
            goto label_182d3c;
        }
    }
    ctx->pc = 0x182D30u;
    // 0x182d30: 0x550e0008  bnel        $t0, $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x182D30u;
    {
        const bool branch_taken_0x182d30 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 14));
        if (branch_taken_0x182d30) {
            ctx->pc = 0x182D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182D30u;
            // 0x182d34: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182D54u;
            goto label_182d54;
        }
    }
    ctx->pc = 0x182D38u;
    // 0x182d38: 0x18a7014  dsllv       $t6, $t2, $t4
    ctx->pc = 0x182d38u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) << (GPR_U32(ctx, 12) & 0x3F));
label_182d3c:
    // 0x182d3c: 0x91af0003  lbu         $t7, 0x3($t5)
    ctx->pc = 0x182d3cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 3)));
    // 0x182d40: 0x160f0003  bne         $s0, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x182D40u;
    {
        const bool branch_taken_0x182d40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x182D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D40u;
        // 0x182d44: 0x22e8825  or          $s1, $s1, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182d40) {
            ctx->pc = 0x182D50u;
            goto label_182d50;
        }
    }
    ctx->pc = 0x182D48u;
    // 0x182d48: 0x26e9825  or          $s3, $s3, $t6
    ctx->pc = 0x182d48u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 14));
    // 0x182d4c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x182d4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_182d50:
    // 0x182d50: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x182d50u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_182d54:
    // 0x182d54: 0x298f0030  slti        $t7, $t4, 0x30
    ctx->pc = 0x182d54u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x182d58: 0x15e0ffea  bnez        $t7, . + 4 + (-0x16 << 2)
    ctx->pc = 0x182D58u;
    {
        const bool branch_taken_0x182d58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x182D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D58u;
        // 0x182d5c: 0x25ad006c  addiu       $t5, $t5, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182d58) {
            ctx->pc = 0x182D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182d04;
        }
    }
    ctx->pc = 0x182D60u;
    // 0x182d60: 0x1249001d  beq         $s2, $t1, . + 4 + (0x1D << 2)
    ctx->pc = 0x182D60u;
    {
        const bool branch_taken_0x182d60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 9));
        ctx->pc = 0x182D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D60u;
        // 0x182d64: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182d60) {
            ctx->pc = 0x182DD8u;
            goto label_182dd8;
        }
    }
    ctx->pc = 0x182D68u;
    // 0x182d68: 0x249782a  slt         $t7, $s2, $t1
    ctx->pc = 0x182d68u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x182d6c: 0x11e0006d  beqz        $t7, . + 4 + (0x6D << 2)
    ctx->pc = 0x182D6Cu;
    {
        const bool branch_taken_0x182d6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x182D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D6Cu;
        // 0x182d70: 0x295782a  slt         $t7, $s4, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x182d6c) {
            ctx->pc = 0x182F24u;
            goto label_182f24;
        }
    }
    ctx->pc = 0x182D74u;
    // 0x182d74: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x182D74u;
    {
        const bool branch_taken_0x182d74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x182D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D74u;
        // 0x182d78: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182d74) {
            ctx->pc = 0x182DD4u;
            goto label_182dd4;
        }
    }
    ctx->pc = 0x182D7Cu;
    // 0x182d7c: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x182d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x182d80: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x182d80u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x182d84: 0x2af7818  mult        $t7, $s5, $t7
    ctx->pc = 0x182d84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x182d88: 0x25ce8ba0  addiu       $t6, $t6, -0x7460
    ctx->pc = 0x182d88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937504));
    // 0x182d8c: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x182d8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x182d90: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x182d90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x182d94: 0x25ee0001  addiu       $t6, $t7, 0x1
    ctx->pc = 0x182d94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_182d98:
    // 0x182d98: 0x4b7817  dsrav       $t7, $t3, $v0
    ctx->pc = 0x182d98u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 11) >> (GPR_U32(ctx, 2) & 0x3F));
    // 0x182d9c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x182d9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x182da0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x182da0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x182da4: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x182da4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x182da8: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x182DA8u;
    {
        const bool branch_taken_0x182da8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x182da8) {
            ctx->pc = 0x182DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182DA8u;
            // 0x182dac: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182DC8u;
            goto label_182dc8;
        }
    }
    ctx->pc = 0x182DB0u;
    // 0x182db0: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x182db0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x182db4: 0x51ed004b  beql        $t7, $t5, . + 4 + (0x4B << 2)
    ctx->pc = 0x182DB4u;
    {
        const bool branch_taken_0x182db4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x182db4) {
            ctx->pc = 0x182DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182DB4u;
            // 0x182db8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182EE4u;
            goto label_182ee4;
        }
    }
    ctx->pc = 0x182DBCu;
    // 0x182dbc: 0x51e00049  beql        $t7, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x182DBCu;
    {
        const bool branch_taken_0x182dbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x182dbc) {
            ctx->pc = 0x182DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182DBCu;
            // 0x182dc0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182EE4u;
            goto label_182ee4;
        }
    }
    ctx->pc = 0x182DC4u;
    // 0x182dc4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x182dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_182dc8:
    // 0x182dc8: 0x282782a  slt         $t7, $s4, $v0
    ctx->pc = 0x182dc8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x182dcc: 0x11e0fff2  beqz        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x182DCCu;
    {
        const bool branch_taken_0x182dcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x182DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182DCCu;
        // 0x182dd0: 0x25ce006c  addiu       $t6, $t6, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182dcc) {
            ctx->pc = 0x182D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182d98;
        }
    }
    ctx->pc = 0x182DD4u;
label_182dd4:
    // 0x182dd4: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x182dd4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_182dd8:
    // 0x182dd8: 0x295782a  slt         $t7, $s4, $s5
    ctx->pc = 0x182dd8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x182ddc: 0x15e00020  bnez        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x182DDCu;
    {
        const bool branch_taken_0x182ddc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x182DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182DDCu;
        // 0x182de0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182ddc) {
            ctx->pc = 0x182E60u;
            goto label_182e60;
        }
    }
    ctx->pc = 0x182DE4u;
    // 0x182de4: 0x240d006c  addiu       $t5, $zero, 0x6C
    ctx->pc = 0x182de4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x182de8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x182de8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x182dec: 0x25ef9fe0  addiu       $t7, $t7, -0x6020
    ctx->pc = 0x182decu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942688));
    // 0x182df0: 0x2ad6818  mult        $t5, $s5, $t5
    ctx->pc = 0x182df0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x182df4: 0x157100  sll         $t6, $s5, 4
    ctx->pc = 0x182df4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x182df8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x182df8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182dfc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x182dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x182e00: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x182e00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182e04: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x182e04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x182e08: 0x25ce000c  addiu       $t6, $t6, 0xC
    ctx->pc = 0x182e08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x182e0c: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x182e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x182e10: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x182e10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182e14: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x182e14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_182e18:
    // 0x182e18: 0x4b7814  dsllv       $t7, $t3, $v0
    ctx->pc = 0x182e18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x182e1c: 0x14f7824  and         $t7, $t2, $t7
    ctx->pc = 0x182e1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 15));
    // 0x182e20: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x182E20u;
    {
        const bool branch_taken_0x182e20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x182e20) {
            ctx->pc = 0x182E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182E20u;
            // 0x182e24: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182E50u;
            goto label_182e50;
        }
    }
    ctx->pc = 0x182E28u;
    // 0x182e28: 0x91af0026  lbu         $t7, 0x26($t5)
    ctx->pc = 0x182e28u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 38)));
    // 0x182e2c: 0x51e00002  beql        $t7, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x182E2Cu;
    {
        const bool branch_taken_0x182e2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x182e2c) {
            ctx->pc = 0x182E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182E2Cu;
            // 0x182e30: 0x91ac0008  lbu         $t4, 0x8($t5) (Delay Slot)
            SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182E38u;
            goto label_182e38;
        }
    }
    ctx->pc = 0x182E34u;
    // 0x182e34: 0x91cc0000  lbu         $t4, 0x0($t6)
    ctx->pc = 0x182e34u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_182e38:
    // 0x182e38: 0x196782b  sltu        $t7, $t4, $s6
    ctx->pc = 0x182e38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x182e3c: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
    ctx->pc = 0x182E3Cu;
    {
        const bool branch_taken_0x182e3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x182e3c) {
            ctx->pc = 0x182F10u;
            goto label_182f10;
        }
    }
    ctx->pc = 0x182E44u;
    // 0x182e44: 0x180b02d  daddu       $s6, $t4, $zero
    ctx->pc = 0x182e44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182e48: 0x49b814  dsllv       $s7, $t1, $v0
    ctx->pc = 0x182e48u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 9) << (GPR_U32(ctx, 2) & 0x3F));
label_182e4c:
    // 0x182e4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x182e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_182e50:
    // 0x182e50: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x182e50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x182e54: 0x282782a  slt         $t7, $s4, $v0
    ctx->pc = 0x182e54u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x182e58: 0x11e0ffef  beqz        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x182E58u;
    {
        const bool branch_taken_0x182e58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x182E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182E58u;
        // 0x182e5c: 0x25ad006c  addiu       $t5, $t5, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182e58) {
            ctx->pc = 0x182E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182e18;
        }
    }
    ctx->pc = 0x182E60u;
label_182e60:
    // 0x182e60: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x182e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x182e64: 0x3d6782b  sltu        $t7, $fp, $s6
    ctx->pc = 0x182e64u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x182e68: 0x15e0001d  bnez        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x182E68u;
    {
        const bool branch_taken_0x182e68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x182E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182E68u;
        // 0x182e6c: 0x34420012  ori         $v0, $v0, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
        ctx->in_delay_slot = false;
        if (branch_taken_0x182e68) {
            ctx->pc = 0x182EE0u;
            goto label_182ee0;
        }
    }
    ctx->pc = 0x182E70u;
    // 0x182e70: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x182e70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182e74: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x182e74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x182e78: 0x295782a  slt         $t7, $s4, $s5
    ctx->pc = 0x182e78u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x182e7c: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x182E7Cu;
    {
        const bool branch_taken_0x182e7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x182E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182E7Cu;
        // 0x182e80: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182e7c) {
            ctx->pc = 0x182EDCu;
            goto label_182edc;
        }
    }
    ctx->pc = 0x182E84u;
    // 0x182e84: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x182e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x182e88: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x182e88u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x182e8c: 0x2af7818  mult        $t7, $s5, $t7
    ctx->pc = 0x182e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x182e90: 0x25ce8be8  addiu       $t6, $t6, -0x7418
    ctx->pc = 0x182e90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937576));
    // 0x182e94: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x182e94u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182e98: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x182e98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x182e9c: 0x1ee6021  addu        $t4, $t7, $t6
    ctx->pc = 0x182e9cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_182ea0:
    // 0x182ea0: 0x4b7814  dsllv       $t7, $t3, $v0
    ctx->pc = 0x182ea0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x182ea4: 0x2ef7824  and         $t7, $s7, $t7
    ctx->pc = 0x182ea4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 23) & GPR_U64(ctx, 15));
    // 0x182ea8: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x182EA8u;
    {
        const bool branch_taken_0x182ea8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x182ea8) {
            ctx->pc = 0x182EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182EA8u;
            // 0x182eac: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182ED0u;
            goto label_182ed0;
        }
    }
    ctx->pc = 0x182EB0u;
    // 0x182eb0: 0x11aa0004  beq         $t5, $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x182EB0u;
    {
        const bool branch_taken_0x182eb0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 10));
        ctx->pc = 0x182EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182EB0u;
        // 0x182eb4: 0x8d8e0008  lw          $t6, 0x8($t4) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182eb0) {
            ctx->pc = 0x182EC4u;
            goto label_182ec4;
        }
    }
    ctx->pc = 0x182EB8u;
    // 0x182eb8: 0x1c9782b  sltu        $t7, $t6, $t1
    ctx->pc = 0x182eb8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x182ebc: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x182EBCu;
    {
        const bool branch_taken_0x182ebc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x182ebc) {
            ctx->pc = 0x182EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182EBCu;
            // 0x182ec0: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182ED0u;
            goto label_182ed0;
        }
    }
    ctx->pc = 0x182EC4u;
label_182ec4:
    // 0x182ec4: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x182ec4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182ec8: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x182ec8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182ecc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x182eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_182ed0:
    // 0x182ed0: 0x282782a  slt         $t7, $s4, $v0
    ctx->pc = 0x182ed0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x182ed4: 0x11e0fff2  beqz        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x182ED4u;
    {
        const bool branch_taken_0x182ed4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x182ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182ED4u;
        // 0x182ed8: 0x258c006c  addiu       $t4, $t4, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182ed4) {
            ctx->pc = 0x182EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182ea0;
        }
    }
    ctx->pc = 0x182EDCu;
label_182edc:
    // 0x182edc: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x182edcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_182ee0:
    // 0x182ee0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182ee0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_182ee4:
    // 0x182ee4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x182ee4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182ee8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x182ee8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182eec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x182eecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x182ef0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x182ef0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182ef4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x182ef4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x182ef8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x182ef8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x182efc: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x182efcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182f00: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x182f00u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x182f04: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x182f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x182f08: 0x3e00008  jr          $ra
    ctx->pc = 0x182F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182F08u;
        // 0x182f0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182F10u;
label_182f10:
    // 0x182f10: 0x5596ffcf  bnel        $t4, $s6, . + 4 + (-0x31 << 2)
    ctx->pc = 0x182F10u;
    {
        const bool branch_taken_0x182f10 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 22));
        if (branch_taken_0x182f10) {
            ctx->pc = 0x182F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182F10u;
            // 0x182f14: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182e50;
        }
    }
    ctx->pc = 0x182F18u;
    // 0x182f18: 0x487814  dsllv       $t7, $t0, $v0
    ctx->pc = 0x182f18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x182f1c: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x182F1Cu;
    {
        const bool branch_taken_0x182f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182F1Cu;
        // 0x182f20: 0x2efb825  or          $s7, $s7, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182f1c) {
            ctx->pc = 0x182E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182e4c;
        }
    }
    ctx->pc = 0x182F24u;
label_182f24:
    // 0x182f24: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x182F24u;
    {
        const bool branch_taken_0x182f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182F24u;
        // 0x182f28: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182f24) {
            ctx->pc = 0x182EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182ee0;
        }
    }
    ctx->pc = 0x182F2Cu;
    // 0x182f2c: 0x0  nop
    ctx->pc = 0x182f2cu;
    // NOP
    ctx->pc = 0x182f30u;
}
