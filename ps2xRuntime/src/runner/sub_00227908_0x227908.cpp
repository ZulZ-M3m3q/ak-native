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

// Function: sub_00227908
// Address: 0x227908 - 0x2279c0
void sub_00227908_0x227908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227908_0x227908");
#endif

    switch (ctx->pc) {
        case 0x227908u: goto label_227908;
        case 0x22790cu: goto label_22790c;
        case 0x227910u: goto label_227910;
        case 0x227914u: goto label_227914;
        case 0x227918u: goto label_227918;
        case 0x22791cu: goto label_22791c;
        case 0x227920u: goto label_227920;
        case 0x227924u: goto label_227924;
        case 0x227928u: goto label_227928;
        case 0x22792cu: goto label_22792c;
        case 0x227930u: goto label_227930;
        case 0x227934u: goto label_227934;
        case 0x227938u: goto label_227938;
        case 0x22793cu: goto label_22793c;
        case 0x227940u: goto label_227940;
        case 0x227944u: goto label_227944;
        case 0x227948u: goto label_227948;
        case 0x22794cu: goto label_22794c;
        case 0x227950u: goto label_227950;
        case 0x227954u: goto label_227954;
        case 0x227958u: goto label_227958;
        case 0x22795cu: goto label_22795c;
        case 0x227960u: goto label_227960;
        case 0x227964u: goto label_227964;
        case 0x227968u: goto label_227968;
        case 0x22796cu: goto label_22796c;
        case 0x227970u: goto label_227970;
        case 0x227974u: goto label_227974;
        case 0x227978u: goto label_227978;
        case 0x22797cu: goto label_22797c;
        case 0x227980u: goto label_227980;
        case 0x227984u: goto label_227984;
        case 0x227988u: goto label_227988;
        case 0x22798cu: goto label_22798c;
        case 0x227990u: goto label_227990;
        case 0x227994u: goto label_227994;
        case 0x227998u: goto label_227998;
        case 0x22799cu: goto label_22799c;
        case 0x2279a0u: goto label_2279a0;
        case 0x2279a4u: goto label_2279a4;
        case 0x2279a8u: goto label_2279a8;
        case 0x2279acu: goto label_2279ac;
        case 0x2279b0u: goto label_2279b0;
        case 0x2279b4u: goto label_2279b4;
        case 0x2279b8u: goto label_2279b8;
        case 0x2279bcu: goto label_2279bc;
        default: break;
    }

    ctx->pc = 0x227908u;

label_227908:
    // 0x227908: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x227908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_22790c:
    // 0x22790c: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x22790cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_227910:
    // 0x227910: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x227910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_227914:
    // 0x227914: 0x2490017c  addiu       $s0, $a0, 0x17C
    ctx->pc = 0x227914u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 380));
label_227918:
    // 0x227918: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x227918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_22791c:
    // 0x22791c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x22791cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_227920:
    // 0x227920: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x227920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_227924:
    // 0x227924: 0x11cf000c  beq         $t6, $t7, . + 4 + (0xC << 2)
label_227928:
    if (ctx->pc == 0x227928u) {
        ctx->pc = 0x227928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227924u;
        // 0x227928: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22792Cu;
        goto label_22792c;
    }
    ctx->pc = 0x227924u;
    {
        const bool branch_taken_0x227924 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x227928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227924u;
        // 0x227928: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227924) {
            ctx->pc = 0x227958u;
            goto label_227958;
        }
    }
    ctx->pc = 0x22792Cu;
label_22792c:
    // 0x22792c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22792cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227930:
    // 0x227930: 0x8de40008  lw          $a0, 0x8($t7)
    ctx->pc = 0x227930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_227934:
    // 0x227934: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x227934u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227938:
    // 0x227938: 0x8dcf00b4  lw          $t7, 0xB4($t6)
    ctx->pc = 0x227938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 180)));
label_22793c:
    // 0x22793c: 0x1e0f809  jalr        $t7
label_227940:
    if (ctx->pc == 0x227940u) {
        ctx->pc = 0x227944u;
        goto label_227944;
    }
    ctx->pc = 0x22793Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227944u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22793Cu, 0x227944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227944u;
label_227944:
    // 0x227944: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x227944u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227948:
    // 0x227948: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x227948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22794c:
    // 0x22794c: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x22794cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_227950:
    // 0x227950: 0x15affff6  bne         $t5, $t7, . + 4 + (-0xA << 2)
label_227954:
    if (ctx->pc == 0x227954u) {
        ctx->pc = 0x227954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227950u;
        // 0x227954: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227958u;
        goto label_227958;
    }
    ctx->pc = 0x227950u;
    {
        const bool branch_taken_0x227950 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x227954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227950u;
        // 0x227954: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227950) {
            ctx->pc = 0x22792Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22792c;
        }
    }
    ctx->pc = 0x227958u;
label_227958:
    // 0x227958: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x227958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_22795c:
    // 0x22795c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x22795cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_227960:
    // 0x227960: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x227960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_227964:
    // 0x227964: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x227964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_227968:
    // 0x227968: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
label_22796c:
    if (ctx->pc == 0x22796Cu) {
        ctx->pc = 0x22796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227968u;
        // 0x22796c: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227970u;
        goto label_227970;
    }
    ctx->pc = 0x227968u;
    {
        const bool branch_taken_0x227968 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x22796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227968u;
        // 0x22796c: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227968) {
            ctx->pc = 0x2279A4u;
            goto label_2279a4;
        }
    }
    ctx->pc = 0x227970u;
label_227970:
    // 0x227970: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x227970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227974:
    // 0x227974: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x227974u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_227978:
    // 0x227978: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_22797c:
    if (ctx->pc == 0x22797Cu) {
        ctx->pc = 0x22797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227978u;
        // 0x22797c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227980u;
        goto label_227980;
    }
    ctx->pc = 0x227978u;
    {
        const bool branch_taken_0x227978 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227978u;
        // 0x22797c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227978) {
            ctx->pc = 0x227994u;
            goto label_227994;
        }
    }
    ctx->pc = 0x227980u;
label_227980:
    // 0x227980: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x227980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_227984:
    // 0x227984: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x227984u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_227988:
    // 0x227988: 0x1c0f809  jalr        $t6
label_22798c:
    if (ctx->pc == 0x22798Cu) {
        ctx->pc = 0x227990u;
        goto label_227990;
    }
    ctx->pc = 0x227988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x227990u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227988u, 0x227990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227990u;
label_227990:
    // 0x227990: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x227990u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227994:
    // 0x227994: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x227994u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_227998:
    // 0x227998: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x227998u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22799c:
    // 0x22799c: 0x15cffff4  bne         $t6, $t7, . + 4 + (-0xC << 2)
label_2279a0:
    if (ctx->pc == 0x2279A0u) {
        ctx->pc = 0x2279A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22799Cu;
        // 0x2279a0: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2279A4u;
        goto label_2279a4;
    }
    ctx->pc = 0x22799Cu;
    {
        const bool branch_taken_0x22799c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x2279A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22799Cu;
        // 0x2279a0: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22799c) {
            ctx->pc = 0x227970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227970;
        }
    }
    ctx->pc = 0x2279A4u;
label_2279a4:
    // 0x2279a4: 0xc089f16  jal         func_227C58
label_2279a8:
    if (ctx->pc == 0x2279A8u) {
        ctx->pc = 0x2279A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2279A4u;
        // 0x2279a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2279ACu;
        goto label_2279ac;
    }
    ctx->pc = 0x2279A4u;
    SET_GPR_U32(ctx, 31, 0x2279ACu);
    ctx->pc = 0x2279A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2279A4u;
    // 0x2279a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227C58u, 0x2279A4u, 0x2279ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2279ACu;
label_2279ac:
    // 0x2279ac: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x2279acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2279b0:
    // 0x2279b0: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x2279b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_2279b4:
    // 0x2279b4: 0x3e00008  jr          $ra
label_2279b8:
    if (ctx->pc == 0x2279B8u) {
        ctx->pc = 0x2279B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2279B4u;
        // 0x2279b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2279BCu;
        goto label_2279bc;
    }
    ctx->pc = 0x2279B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2279B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2279B4u;
        // 0x2279b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2279B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2279BCu;
label_2279bc:
    // 0x2279bc: 0x0  nop
    ctx->pc = 0x2279bcu;
    // NOP
    ctx->pc = 0x2279c0u;
}
