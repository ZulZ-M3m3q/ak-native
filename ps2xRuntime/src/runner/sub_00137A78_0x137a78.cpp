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

// Function: sub_00137A78
// Address: 0x137a78 - 0x137b28
void sub_00137A78_0x137a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137A78_0x137a78");
#endif

    switch (ctx->pc) {
        case 0x137aa4u: goto label_137aa4;
        case 0x137aacu: goto label_137aac;
        case 0x137ae8u: goto label_137ae8;
        case 0x137af8u: goto label_137af8;
        case 0x137b0cu: goto label_137b0c;
        default: break;
    }

    ctx->pc = 0x137a78u;

label_137a78:
    // 0x137a78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x137a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x137a7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x137a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x137a80: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x137a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x137a84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x137a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x137a88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x137a88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137a8c: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x137a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x137a90: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x137a90u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x137a94: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x137a94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x137a98: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x137a98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x137a9c: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x137A9Cu;
    {
        const bool branch_taken_0x137a9c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x137AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137A9Cu;
        // 0x137aa0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137a9c) {
            ctx->pc = 0x137AC4u;
            goto label_137ac4;
        }
    }
    ctx->pc = 0x137AA4u;
label_137aa4:
    // 0x137aa4: 0xc04de84  jal         func_137A10
    ctx->pc = 0x137AA4u;
    SET_GPR_U32(ctx, 31, 0x137AACu);
    ctx->pc = 0x137AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137AA4u;
    // 0x137aa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A10u, 0x137AA4u, 0x137AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137AACu;
label_137aac:
    // 0x137aac: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x137aacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x137ab0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x137ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x137ab4: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x137ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x137ab8: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x137ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x137abc: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x137ABCu;
    {
        const bool branch_taken_0x137abc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x137abc) {
            ctx->pc = 0x137AA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137aa4;
        }
    }
    ctx->pc = 0x137AC4u;
label_137ac4:
    // 0x137ac4: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x137AC4u;
    {
        const bool branch_taken_0x137ac4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x137ac4) {
            ctx->pc = 0x137AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x137AC4u;
            // 0x137ac8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x137AE8u;
            goto label_137ae8;
        }
    }
    ctx->pc = 0x137ACCu;
    // 0x137acc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x137accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137ad0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x137ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137ad4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x137ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137ad8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x137ad8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137adc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x137adcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x137ae0: 0x804de60  j           func_137980
    ctx->pc = 0x137AE0u;
    ctx->pc = 0x137AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137AE0u;
    // 0x137ae4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137980u, 0x137AE0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x137AE8u;
label_137ae8:
    // 0x137ae8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x137ae8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x137aec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x137aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137af0: 0x3e00008  jr          $ra
    ctx->pc = 0x137AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137AF0u;
        // 0x137af4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137AF8u;
label_137af8:
    // 0x137af8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x137af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x137afc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x137afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x137b00: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x137b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x137b04: 0xc04deca  jal         func_137B28
    ctx->pc = 0x137B04u;
    SET_GPR_U32(ctx, 31, 0x137B0Cu);
    ctx->pc = 0x137B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137B04u;
    // 0x137b08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x137B04u, 0x137B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137B0Cu;
label_137b0c:
    // 0x137b0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x137b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137b10: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x137b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x137b14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x137b14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137b18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x137b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137b1c: 0x804de9e  j           func_137A78
    ctx->pc = 0x137B1Cu;
    ctx->pc = 0x137B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137B1Cu;
    // 0x137b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A78u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_137a78;
    ctx->pc = 0x137B24u;
    // 0x137b24: 0x0  nop
    ctx->pc = 0x137b24u;
    // NOP
    ctx->pc = 0x137b28u;
}
