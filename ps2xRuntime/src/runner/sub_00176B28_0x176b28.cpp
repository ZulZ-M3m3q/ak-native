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

// Function: sub_00176B28
// Address: 0x176b28 - 0x176c28
void sub_00176B28_0x176b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176B28_0x176b28");
#endif

    switch (ctx->pc) {
        case 0x176ba8u: goto label_176ba8;
        case 0x176bd8u: goto label_176bd8;
        default: break;
    }

    ctx->pc = 0x176b28u;

    // 0x176b28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x176b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x176b2c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x176b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x176b30: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x176b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x176b34: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x176b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x176b38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x176b38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176b3c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x176b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x176b40: 0x2492007c  addiu       $s2, $a0, 0x7C
    ctx->pc = 0x176b40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 124));
    // 0x176b44: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x176b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x176b48: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x176b48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176b4c: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x176b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x176b50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x176b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x176b54: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x176b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x176b58: 0x3c176000  lui         $s7, 0x6000
    ctx->pc = 0x176b58u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)24576 << 16));
    // 0x176b5c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x176b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x176b60: 0x8c8d0094  lw          $t5, 0x94($a0)
    ctx->pc = 0x176b60u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x176b64: 0x8c8f0090  lw          $t7, 0x90($a0)
    ctx->pc = 0x176b64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x176b68: 0x8c8c009c  lw          $t4, 0x9C($a0)
    ctx->pc = 0x176b68u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
    // 0x176b6c: 0x8c8e0098  lw          $t6, 0x98($a0)
    ctx->pc = 0x176b6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x176b70: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x176b70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x176b74: 0x8c930078  lw          $s3, 0x78($a0)
    ctx->pc = 0x176b74u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x176b78: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x176b78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x176b7c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x176b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x176b80: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x176b80u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x176b84: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x176b84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x176b88: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x176b88u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176b8c: 0x29ef0000  slti        $t7, $t7, 0x0
    ctx->pc = 0x176b8cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x176b90: 0x1cf680b  movn        $t5, $t6, $t7
    ctx->pc = 0x176b90u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x176b94: 0xd6903  sra         $t5, $t5, 4
    ctx->pc = 0x176b94u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 4));
    // 0x176b98: 0x3c0f5100  lui         $t7, 0x5100
    ctx->pc = 0x176b98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20736 << 16));
    // 0x176b9c: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x176b9cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x176ba0: 0x1afb025  or          $s6, $t5, $t7
    ctx->pc = 0x176ba0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x176ba4: 0x1aea825  or          $s5, $t5, $t6
    ctx->pc = 0x176ba4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
label_176ba8:
    // 0x176ba8: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x176ba8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x176bac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x176bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176bb0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x176bb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x176bb4: 0xae150000  sw          $s5, 0x0($s0)
    ctx->pc = 0x176bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
    // 0x176bb8: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x176bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x176bbc: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x176bbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x176bc0: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x176bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x176bc4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x176bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x176bc8: 0x26730020  addiu       $s3, $s3, 0x20
    ctx->pc = 0x176bc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x176bcc: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x176bccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x176bd0: 0xc068c40  jal         func_1A3100
    ctx->pc = 0x176BD0u;
    SET_GPR_U32(ctx, 31, 0x176BD8u);
    ctx->pc = 0x176BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176BD0u;
    // 0x176bd4: 0xae16000c  sw          $s6, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3100u, 0x176BD0u, 0x176BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176BD8u;
label_176bd8:
    // 0x176bd8: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x176bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x176bdc: 0x2e8f0002  sltiu       $t7, $s4, 0x2
    ctx->pc = 0x176bdcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x176be0: 0xae170020  sw          $s7, 0x20($s0)
    ctx->pc = 0x176be0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 23));
    // 0x176be4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x176be4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x176be8: 0x15e0ffef  bnez        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x176BE8u;
    {
        const bool branch_taken_0x176be8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x176BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176BE8u;
        // 0x176bec: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176be8) {
            ctx->pc = 0x176BA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176ba8;
        }
    }
    ctx->pc = 0x176BF0u;
    // 0x176bf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x176bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176bf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x176bf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x176bf8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x176bf8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x176bfc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x176bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176c00: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x176c00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x176c04: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x176c04u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x176c08: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x176c08u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x176c0c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x176c0cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x176c10: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x176c10u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x176c14: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x176c14u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x176c18: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x176c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x176c1c: 0x805d74c  j           func_175D30
    ctx->pc = 0x176C1Cu;
    ctx->pc = 0x176C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176C1Cu;
    // 0x176c20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175D30u, 0x176C1Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x176C24u;
    // 0x176c24: 0x0  nop
    ctx->pc = 0x176c24u;
    // NOP
    ctx->pc = 0x176c28u;
}
