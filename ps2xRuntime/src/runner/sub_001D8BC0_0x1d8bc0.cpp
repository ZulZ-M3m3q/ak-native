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

// Function: sub_001D8BC0
// Address: 0x1d8bc0 - 0x1d8cf8
void sub_001D8BC0_0x1d8bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8BC0_0x1d8bc0");
#endif

    switch (ctx->pc) {
        case 0x1d8c14u: goto label_1d8c14;
        case 0x1d8c5cu: goto label_1d8c5c;
        case 0x1d8c78u: goto label_1d8c78;
        case 0x1d8ca0u: goto label_1d8ca0;
        case 0x1d8cb8u: goto label_1d8cb8;
        default: break;
    }

    ctx->pc = 0x1d8bc0u;

    // 0x1d8bc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d8bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1d8bc4: 0x24ad000f  addiu       $t5, $a1, 0xF
    ctx->pc = 0x1d8bc4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x1d8bc8: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1d8bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1d8bcc: 0x24cf000f  addiu       $t7, $a2, 0xF
    ctx->pc = 0x1d8bccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 15));
    // 0x1d8bd0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1d8bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1d8bd4: 0x240efff0  addiu       $t6, $zero, -0x10
    ctx->pc = 0x1d8bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1d8bd8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1d8bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1d8bdc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1d8bdcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8be0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1d8be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1d8be4: 0x1ae8024  and         $s0, $t5, $t6
    ctx->pc = 0x1d8be4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1d8be8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1d8be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1d8bec: 0x1ee8824  and         $s1, $t7, $t6
    ctx->pc = 0x1d8becu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1d8bf0: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1d8bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1d8bf4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1d8bf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8bf8: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1d8bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1d8bfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c00: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1d8c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1d8c04: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1d8c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1d8c08: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1d8c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1d8c0c: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1D8C0Cu;
    SET_GPR_U32(ctx, 31, 0x1D8C14u);
    ctx->pc = 0x1D8C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8C0Cu;
    // 0x1d8c10: 0x3c140044  lui         $s4, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)68 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1D8C0Cu, 0x1D8C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8C14u;
label_1d8c14:
    // 0x1d8c14: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8c14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8c18: 0x3c0e0044  lui         $t6, 0x44
    ctx->pc = 0x1d8c18u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)68 << 16));
    // 0x1d8c1c: 0x25f30d40  addiu       $s3, $t7, 0xD40
    ctx->pc = 0x1d8c1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 3392));
    // 0x1d8c20: 0x25d60f48  addiu       $s6, $t6, 0xF48
    ctx->pc = 0x1d8c20u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), 3912));
    // 0x1d8c24: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d8c24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d8c28: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x1d8c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x1d8c2c: 0x3c0e001e  lui         $t6, 0x1E
    ctx->pc = 0x1d8c2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)30 << 16));
    // 0x1d8c30: 0x25f78e40  addiu       $s7, $t7, -0x71C0
    ctx->pc = 0x1d8c30u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938176));
    // 0x1d8c34: 0x25de8a18  addiu       $fp, $t6, -0x75E8
    ctx->pc = 0x1d8c34u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937112));
    // 0x1d8c38: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1d8c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c3c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d8c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1d8c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c44: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1d8c44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c48: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1d8c48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c4c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1d8c4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c50: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1d8c50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c54: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1D8C54u;
    SET_GPR_U32(ctx, 31, 0x1D8C5Cu);
    ctx->pc = 0x1D8C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8C54u;
    // 0x1d8c58: 0x3c0582d  daddu       $t3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1D8C54u, 0x1D8C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8C5Cu;
label_1d8c5c:
    // 0x1d8c5c: 0xae820fac  sw          $v0, 0xFAC($s4)
    ctx->pc = 0x1d8c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4012), GPR_U32(ctx, 2));
    // 0x1d8c60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d8c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8c64: 0x8e8f0fac  lw          $t7, 0xFAC($s4)
    ctx->pc = 0x1d8c64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4012)));
    // 0x1d8c68: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1D8C68u;
    {
        const bool branch_taken_0x1d8c68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8C68u;
        // 0x1d8c6c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8c68) {
            ctx->pc = 0x1D8CA8u;
            goto label_1d8ca8;
        }
    }
    ctx->pc = 0x1D8C70u;
    // 0x1d8c70: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D8C70u;
    SET_GPR_U32(ctx, 31, 0x1D8C78u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D8C70u, 0x1D8C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8C78u;
label_1d8c78:
    // 0x1d8c78: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x1d8c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x1d8c7c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d8c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c80: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1d8c80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c84: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1d8c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c88: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1d8c88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c8c: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1d8c8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c90: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x1d8c90u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c94: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1d8c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8c98: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1D8C98u;
    SET_GPR_U32(ctx, 31, 0x1D8CA0u);
    ctx->pc = 0x1D8C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8C98u;
    // 0x1d8c9c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1D8C98u, 0x1D8CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8CA0u;
label_1d8ca0:
    // 0x1d8ca0: 0xae820fac  sw          $v0, 0xFAC($s4)
    ctx->pc = 0x1d8ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4012), GPR_U32(ctx, 2));
    // 0x1d8ca4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d8ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d8ca8:
    // 0x1d8ca8: 0x124f0004  beq         $s2, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8CA8u;
    {
        const bool branch_taken_0x1d8ca8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D8CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8CA8u;
        // 0x1d8cac: 0x340f8000  ori         $t7, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8ca8) {
            ctx->pc = 0x1D8CBCu;
            goto label_1d8cbc;
        }
    }
    ctx->pc = 0x1D8CB0u;
    // 0x1d8cb0: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1D8CB0u;
    SET_GPR_U32(ctx, 31, 0x1D8CB8u);
    ctx->pc = 0x1D8CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8CB0u;
    // 0x1d8cb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1D8CB0u, 0x1D8CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8CB8u;
label_1d8cb8:
    // 0x1d8cb8: 0x340f8000  ori         $t7, $zero, 0x8000
    ctx->pc = 0x1d8cb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_1d8cbc:
    // 0x1d8cbc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1d8cbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8cc0: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x1d8cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1d8cc4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1d8cc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d8cc8: 0x85e20100  lh          $v0, 0x100($t7)
    ctx->pc = 0x1d8cc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 256)));
    // 0x1d8ccc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1d8cccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d8cd0: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1d8cd0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d8cd4: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1d8cd4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d8cd8: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1d8cd8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d8cdc: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1d8cdcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d8ce0: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1d8ce0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1d8ce4: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1d8ce4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d8ce8: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1d8ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d8cec: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8CECu;
        // 0x1d8cf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8CF4u;
    // 0x1d8cf4: 0x0  nop
    ctx->pc = 0x1d8cf4u;
    // NOP
    ctx->pc = 0x1d8cf8u;
}
