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

// Function: sub_0024E9B0
// Address: 0x24e9b0 - 0x24eaa0
void sub_0024E9B0_0x24e9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E9B0_0x24e9b0");
#endif

    switch (ctx->pc) {
        case 0x24e9f8u: goto label_24e9f8;
        case 0x24ea00u: goto label_24ea00;
        case 0x24ea0cu: goto label_24ea0c;
        case 0x24ea40u: goto label_24ea40;
        case 0x24ea64u: goto label_24ea64;
        case 0x24ea70u: goto label_24ea70;
        default: break;
    }

    ctx->pc = 0x24e9b0u;

    // 0x24e9b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24e9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24e9b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e9b8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24e9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24e9bc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24e9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24e9c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24e9c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e9c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x24e9c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24e9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24e9d0: 0x69e00  sll         $s3, $a2, 24
    ctx->pc = 0x24e9d0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x24e9d4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24e9d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24e9d8: 0x8dc5fff4  lw          $a1, -0xC($t6)
    ctx->pc = 0x24e9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24e9dc: 0x8dcffff8  lw          $t7, -0x8($t6)
    ctx->pc = 0x24e9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967288)));
    // 0x24e9e0: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x24e9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x24e9e4: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x24e9e4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24e9e8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x24E9E8u;
    {
        const bool branch_taken_0x24e9e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E9E8u;
        // 0x24e9ec: 0x139e03  sra         $s3, $s3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e9e8) {
            ctx->pc = 0x24E9F8u;
            goto label_24e9f8;
        }
    }
    ctx->pc = 0x24E9F0u;
    // 0x24e9f0: 0xc093938  jal         func_24E4E0
    ctx->pc = 0x24E9F0u;
    SET_GPR_U32(ctx, 31, 0x24E9F8u);
    ctx->pc = 0x24E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E4E0u, 0x24E9F0u, 0x24E9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E9F8u;
label_24e9f8:
    // 0x24e9f8: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24E9F8u;
    SET_GPR_U32(ctx, 31, 0x24EA00u);
    ctx->pc = 0x24E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E9F8u;
    // 0x24e9fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24E9F8u, 0x24EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA00u;
label_24ea00:
    // 0x24ea00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24ea00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea04: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24EA04u;
    SET_GPR_U32(ctx, 31, 0x24EA0Cu);
    ctx->pc = 0x24EA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA04u;
    // 0x24ea08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24EA04u, 0x24EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA0Cu;
label_24ea0c:
    // 0x24ea0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24ea0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24ea10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24ea14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24ea14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea18: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24ea18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24ea1c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24ea1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24ea20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ea24: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x24ea24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea28: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24ea28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ea2c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24ea2cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24ea30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24ea30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea34: 0x8093dc6  j           func_24F718
    ctx->pc = 0x24EA34u;
    ctx->pc = 0x24EA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA34u;
    // 0x24ea38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F718u;
    sub_0024F718_0x24f718(rdram, ctx, runtime); return;
    ctx->pc = 0x24EA3Cu;
    // 0x24ea3c: 0x0  nop
    ctx->pc = 0x24ea3cu;
    // NOP
label_24ea40:
    // 0x24ea40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ea40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ea44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24ea44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24ea48: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24ea48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24ea4c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24ea4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24ea50: 0x58600  sll         $s0, $a1, 24
    ctx->pc = 0x24ea50u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x24ea54: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24ea54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24ea58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24ea58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea5c: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24EA5Cu;
    SET_GPR_U32(ctx, 31, 0x24EA64u);
    ctx->pc = 0x24EA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA5Cu;
    // 0x24ea60: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24EA5Cu, 0x24EA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA64u;
label_24ea64:
    // 0x24ea64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24ea64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea68: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24EA68u;
    SET_GPR_U32(ctx, 31, 0x24EA70u);
    ctx->pc = 0x24EA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA68u;
    // 0x24ea6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24EA68u, 0x24EA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA70u;
label_24ea70:
    // 0x24ea70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24ea70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea74: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24ea74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24ea78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24ea78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24ea7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24ea80: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x24ea80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea84: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24ea84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ea88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24ea88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ea8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24ea8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea90: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x24ea90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ea94: 0x8093dc6  j           func_24F718
    ctx->pc = 0x24EA94u;
    ctx->pc = 0x24EA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA94u;
    // 0x24ea98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F718u;
    sub_0024F718_0x24f718(rdram, ctx, runtime); return;
    ctx->pc = 0x24EA9Cu;
    // 0x24ea9c: 0x0  nop
    ctx->pc = 0x24ea9cu;
    // NOP
    ctx->pc = 0x24eaa0u;
}
