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

// Function: sub_001ED2D0
// Address: 0x1ed2d0 - 0x1ed410
void sub_001ED2D0_0x1ed2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED2D0_0x1ed2d0");
#endif

    switch (ctx->pc) {
        case 0x1ed324u: goto label_1ed324;
        case 0x1ed334u: goto label_1ed334;
        case 0x1ed35cu: goto label_1ed35c;
        case 0x1ed37cu: goto label_1ed37c;
        case 0x1ed384u: goto label_1ed384;
        case 0x1ed3b0u: goto label_1ed3b0;
        case 0x1ed3d4u: goto label_1ed3d4;
        case 0x1ed3e8u: goto label_1ed3e8;
        case 0x1ed3f0u: goto label_1ed3f0;
        case 0x1ed404u: goto label_1ed404;
        default: break;
    }

    ctx->pc = 0x1ed2d0u;

    // 0x1ed2d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ed2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ed2d4: 0x70007ca9  por         $t7, $zero, $zero
    ctx->pc = 0x1ed2d4u;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ed2d8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1ed2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1ed2dc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ed2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1ed2e0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1ed2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1ed2e4: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x1ed2e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1ed2e8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1ed2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1ed2ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ed2ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed2f0: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1ed2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1ed2f4: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x1ed2f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ed2f8: 0x7faf0000  sq          $t7, 0x0($sp)
    ctx->pc = 0x1ed2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 15));
    // 0x1ed2fc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ed2fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed300: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1ed300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1ed304: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ed304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ed308: 0x28af0008  slti        $t7, $a1, 0x8
    ctx->pc = 0x1ed308u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ed30c: 0x15e00034  bnez        $t7, . + 4 + (0x34 << 2)
    ctx->pc = 0x1ED30Cu;
    {
        const bool branch_taken_0x1ed30c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED30Cu;
        // 0x1ed310: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed30c) {
            ctx->pc = 0x1ED3E0u;
            goto label_1ed3e0;
        }
    }
    ctx->pc = 0x1ED314u;
    // 0x1ed314: 0x5a100  sll         $s4, $a1, 4
    ctx->pc = 0x1ed314u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1ed318: 0x24b20001  addiu       $s2, $a1, 0x1
    ctx->pc = 0x1ed318u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1ed31c: 0xc07c78a  jal         func_1F1E28
    ctx->pc = 0x1ED31Cu;
    SET_GPR_U32(ctx, 31, 0x1ED324u);
    ctx->pc = 0x1ED320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED31Cu;
    // 0x1ed320: 0x26840010  addiu       $a0, $s4, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1E28u, 0x1ED31Cu, 0x1ED324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED324u;
label_1ed324:
    // 0x1ed324: 0x8e6a00a4  lw          $t2, 0xA4($s3)
    ctx->pc = 0x1ed324u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 164)));
    // 0x1ed328: 0x1940002a  blez        $t2, . + 4 + (0x2A << 2)
    ctx->pc = 0x1ED328u;
    {
        const bool branch_taken_0x1ed328 = (GPR_S64(ctx, 10) <= 0);
        ctx->pc = 0x1ED32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED328u;
        // 0x1ed32c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed328) {
            ctx->pc = 0x1ED3D4u;
            goto label_1ed3d4;
        }
    }
    ctx->pc = 0x1ED330u;
    // 0x1ed330: 0x8e6400a0  lw          $a0, 0xA0($s3)
    ctx->pc = 0x1ed330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
label_1ed334:
    // 0x1ed334: 0x107100  sll         $t6, $s0, 4
    ctx->pc = 0x1ed334u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1ed338: 0x1c46021  addu        $t4, $t6, $a0
    ctx->pc = 0x1ed338u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x1ed33c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ed33cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ed340: 0xdd8d0000  ld          $t5, 0x0($t4)
    ctx->pc = 0x1ed340u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1ed344: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x1ed344u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x1ed348: 0x20a582a  slt         $t3, $s0, $t2
    ctx->pc = 0x1ed348u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x1ed34c: 0xfdcd0000  sd          $t5, 0x0($t6)
    ctx->pc = 0x1ed34cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 13));
    // 0x1ed350: 0xdd8f0008  ld          $t7, 0x8($t4)
    ctx->pc = 0x1ed350u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1ed354: 0x1560fff7  bnez        $t3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1ED354u;
    {
        const bool branch_taken_0x1ed354 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED354u;
        // 0x1ed358: 0xfdcf0008  sd          $t7, 0x8($t6) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed354) {
            ctx->pc = 0x1ED334u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed334;
        }
    }
    ctx->pc = 0x1ED35Cu;
label_1ed35c:
    // 0x1ed35c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED35Cu;
    {
        const bool branch_taken_0x1ed35c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED35Cu;
        // 0x1ed360: 0x107900  sll         $t7, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed35c) {
            ctx->pc = 0x1ED380u;
            goto label_1ed380;
        }
    }
    ctx->pc = 0x1ED364u;
    // 0x1ed364: 0x10950007  beq         $a0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ED364u;
    {
        const bool branch_taken_0x1ed364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        ctx->pc = 0x1ED368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED364u;
        // 0x1ed368: 0x1f16021  addu        $t4, $t7, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed364) {
            ctx->pc = 0x1ED384u;
            goto label_1ed384;
        }
    }
    ctx->pc = 0x1ED36Cu;
    // 0x1ed36c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED36Cu;
    {
        const bool branch_taken_0x1ed36c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed36c) {
            ctx->pc = 0x1ED384u;
            goto label_1ed384;
        }
    }
    ctx->pc = 0x1ED374u;
    // 0x1ed374: 0xc07c634  jal         func_1F18D0
    ctx->pc = 0x1ED374u;
    SET_GPR_U32(ctx, 31, 0x1ED37Cu);
    ctx->pc = 0x1F18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18D0u, 0x1ED374u, 0x1ED37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED37Cu;
label_1ed37c:
    // 0x1ed37c: 0x107900  sll         $t7, $s0, 4
    ctx->pc = 0x1ed37cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_1ed380:
    // 0x1ed380: 0x1f16021  addu        $t4, $t7, $s1
    ctx->pc = 0x1ed380u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
label_1ed384:
    // 0x1ed384: 0xdfae0000  ld          $t6, 0x0($sp)
    ctx->pc = 0x1ed384u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed388: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ed388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ed38c: 0x212782a  slt         $t7, $s0, $s2
    ctx->pc = 0x1ed38cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1ed390: 0xfd8e0000  sd          $t6, 0x0($t4)
    ctx->pc = 0x1ed390u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 14));
    // 0x1ed394: 0xdfad0008  ld          $t5, 0x8($sp)
    ctx->pc = 0x1ed394u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed398: 0xfd8d0008  sd          $t5, 0x8($t4)
    ctx->pc = 0x1ed398u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 13));
    // 0x1ed39c: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1ED39Cu;
    {
        const bool branch_taken_0x1ed39c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED39Cu;
        // 0x1ed3a0: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed39c) {
            ctx->pc = 0x1ED384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed384;
        }
    }
    ctx->pc = 0x1ED3A4u;
    // 0x1ed3a4: 0xae7200a4  sw          $s2, 0xA4($s3)
    ctx->pc = 0x1ed3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 164), GPR_U32(ctx, 18));
    // 0x1ed3a8: 0x2341021  addu        $v0, $s1, $s4
    ctx->pc = 0x1ed3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x1ed3ac: 0xae7100a0  sw          $s1, 0xA0($s3)
    ctx->pc = 0x1ed3acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 17));
label_1ed3b0:
    // 0x1ed3b0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ed3b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed3b4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1ed3b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ed3b8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1ed3b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed3bc: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1ed3bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ed3c0: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1ed3c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ed3c4: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1ed3c4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ed3c8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ed3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ed3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED3CCu;
        // 0x1ed3d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED3D4u;
label_1ed3d4:
    // 0x1ed3d4: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1ED3D4u;
    {
        const bool branch_taken_0x1ed3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED3D4u;
        // 0x1ed3d8: 0x8e6400a0  lw          $a0, 0xA0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed3d4) {
            ctx->pc = 0x1ED35Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed35c;
        }
    }
    ctx->pc = 0x1ED3DCu;
    // 0x1ed3dc: 0x0  nop
    ctx->pc = 0x1ed3dcu;
    // NOP
label_1ed3e0:
    // 0x1ed3e0: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1ED3E0u;
    {
        const bool branch_taken_0x1ed3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED3E0u;
        // 0x1ed3e4: 0x5a100  sll         $s4, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed3e0) {
            ctx->pc = 0x1ED37Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed37c;
        }
    }
    ctx->pc = 0x1ED3E8u;
label_1ed3e8:
    // 0x1ed3e8: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x1ED3E8u;
    SET_GPR_U32(ctx, 31, 0x1ED3F0u);
    ctx->pc = 0x1ED3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED3E8u;
    // 0x1ed3ec: 0x26700090  addiu       $s0, $s3, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1ED3E8u, 0x1ED3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED3F0u;
label_1ed3f0:
    // 0x1ed3f0: 0xdfae0008  ld          $t6, 0x8($sp)
    ctx->pc = 0x1ed3f0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed3f4: 0xdfaf0000  ld          $t7, 0x0($sp)
    ctx->pc = 0x1ed3f4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed3f8: 0xfe6e0098  sd          $t6, 0x98($s3)
    ctx->pc = 0x1ed3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 152), GPR_U64(ctx, 14));
    // 0x1ed3fc: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x1ED3FCu;
    SET_GPR_U32(ctx, 31, 0x1ED404u);
    ctx->pc = 0x1ED400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED3FCu;
    // 0x1ed400: 0xfe6f0090  sd          $t7, 0x90($s3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 19), 144), GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x1ED3FCu, 0x1ED404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED404u;
label_1ed404:
    // 0x1ed404: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1ED404u;
    {
        const bool branch_taken_0x1ed404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED404u;
        // 0x1ed408: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed404) {
            ctx->pc = 0x1ED3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed3b0;
        }
    }
    ctx->pc = 0x1ED40Cu;
    // 0x1ed40c: 0x0  nop
    ctx->pc = 0x1ed40cu;
    // NOP
    ctx->pc = 0x1ed410u;
}
