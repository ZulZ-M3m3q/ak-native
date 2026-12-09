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

// Function: sub_001F3058
// Address: 0x1f3058 - 0x1f30c8
void sub_001F3058_0x1f3058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3058_0x1f3058");
#endif

    switch (ctx->pc) {
        case 0x1f308cu: goto label_1f308c;
        case 0x1f3094u: goto label_1f3094;
        case 0x1f30a0u: goto label_1f30a0;
        case 0x1f30a8u: goto label_1f30a8;
        default: break;
    }

    ctx->pc = 0x1f3058u;

    // 0x1f3058: 0x3c0d7fff  lui         $t5, 0x7FFF
    ctx->pc = 0x1f3058u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32767 << 16));
    // 0x1f305c: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1f305cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f3060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f3060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f3064: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1f3064u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1f3068: 0x3c0e3f49  lui         $t6, 0x3F49
    ctx->pc = 0x1f3068u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16201 << 16));
    // 0x1f306c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f306cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f3070: 0x35ce0fda  ori         $t6, $t6, 0xFDA
    ctx->pc = 0x1f3070u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4058);
    // 0x1f3074: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1f3074u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1f3078: 0x1cf702a  slt         $t6, $t6, $t7
    ctx->pc = 0x1f3078u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1f307c: 0x15c00008  bnez        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F307Cu;
    {
        const bool branch_taken_0x1f307c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f307c) {
            ctx->pc = 0x1F30A0u;
            goto label_1f30a0;
        }
    }
    ctx->pc = 0x1F3084u;
    // 0x1f3084: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f3084u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f3088: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f3088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f308c:
    // 0x1f308c: 0xc07d854  jal         func_1F6150
    ctx->pc = 0x1F308Cu;
    SET_GPR_U32(ctx, 31, 0x1F3094u);
    ctx->pc = 0x1F6150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6150u, 0x1F308Cu, 0x1F3094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3094u;
label_1f3094:
    // 0x1f3094: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f3094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3098: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3098u;
        // 0x1f309c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F30A0u;
label_1f30a0:
    // 0x1f30a0: 0xc07d49c  jal         func_1F5270
    ctx->pc = 0x1F30A0u;
    SET_GPR_U32(ctx, 31, 0x1F30A8u);
    ctx->pc = 0x1F30A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F30A0u;
    // 0x1f30a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5270u, 0x1F30A0u, 0x1F30A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F30A8u;
label_1f30a8:
    // 0x1f30a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f30a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f30ac: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x1f30acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1f30b0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1f30b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f30b4: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x1f30b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1f30b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f30b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f30bc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1F30BCu;
    {
        const bool branch_taken_0x1f30bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F30C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F30BCu;
        // 0x1f30c0: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f30bc) {
            ctx->pc = 0x1F308Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f308c;
        }
    }
    ctx->pc = 0x1F30C4u;
    // 0x1f30c4: 0x0  nop
    ctx->pc = 0x1f30c4u;
    // NOP
    ctx->pc = 0x1f30c8u;
}
