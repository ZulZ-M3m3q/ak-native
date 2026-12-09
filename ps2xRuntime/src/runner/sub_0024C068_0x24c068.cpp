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

// Function: sub_0024C068
// Address: 0x24c068 - 0x24c120
void sub_0024C068_0x24c068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C068_0x24c068");
#endif

    switch (ctx->pc) {
        case 0x24c084u: goto label_24c084;
        case 0x24c0acu: goto label_24c0ac;
        case 0x24c0d4u: goto label_24c0d4;
        case 0x24c0f8u: goto label_24c0f8;
        default: break;
    }

    ctx->pc = 0x24c068u;

    // 0x24c068: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24c068u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24c06c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x24c06cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x24c070: 0x25ef8de0  addiu       $t7, $t7, -0x7220
    ctx->pc = 0x24c070u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938080));
    // 0x24c074: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x24c074u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24c078: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24c078u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24c07c: 0x248f0010  addiu       $t7, $a0, 0x10
    ctx->pc = 0x24c07cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x24c080: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24c080u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24c084:
    // 0x24c084: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24c084u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24c088: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24c088u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24c08c: 0x0  nop
    ctx->pc = 0x24c08cu;
    // NOP
    // 0x24c090: 0x0  nop
    ctx->pc = 0x24c090u;
    // NOP
    // 0x24c094: 0x0  nop
    ctx->pc = 0x24c094u;
    // NOP
    // 0x24c098: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24C098u;
    {
        const bool branch_taken_0x24c098 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x24C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C098u;
        // 0x24c09c: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c098) {
            ctx->pc = 0x24C084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c084;
        }
    }
    ctx->pc = 0x24C0A0u;
    // 0x24c0a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x24c0a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24c0a4: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x24c0a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c0a8: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x24c0a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24c0ac:
    // 0x24c0ac: 0xe5e00048  swc1        $f0, 0x48($t7)
    ctx->pc = 0x24c0acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 72), bits); }
    // 0x24c0b0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24c0b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24c0b4: 0xe5e00044  swc1        $f0, 0x44($t7)
    ctx->pc = 0x24c0b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 68), bits); }
    // 0x24c0b8: 0xe5e00040  swc1        $f0, 0x40($t7)
    ctx->pc = 0x24c0b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 64), bits); }
    // 0x24c0bc: 0x0  nop
    ctx->pc = 0x24c0bcu;
    // NOP
    // 0x24c0c0: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24C0C0u;
    {
        const bool branch_taken_0x24c0c0 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x24C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C0C0u;
        // 0x24c0c4: 0x25ef000c  addiu       $t7, $t7, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c0c0) {
            ctx->pc = 0x24C0ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c0ac;
        }
    }
    ctx->pc = 0x24C0C8u;
    // 0x24c0c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x24c0c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24c0cc: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x24c0ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c0d0: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x24c0d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24c0d4:
    // 0x24c0d4: 0xe5e00078  swc1        $f0, 0x78($t7)
    ctx->pc = 0x24c0d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 120), bits); }
    // 0x24c0d8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24c0d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24c0dc: 0xe5e00074  swc1        $f0, 0x74($t7)
    ctx->pc = 0x24c0dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 116), bits); }
    // 0x24c0e0: 0xe5e00070  swc1        $f0, 0x70($t7)
    ctx->pc = 0x24c0e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 112), bits); }
    // 0x24c0e4: 0x0  nop
    ctx->pc = 0x24c0e4u;
    // NOP
    // 0x24c0e8: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24C0E8u;
    {
        const bool branch_taken_0x24c0e8 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x24C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C0E8u;
        // 0x24c0ec: 0x25ef000c  addiu       $t7, $t7, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c0e8) {
            ctx->pc = 0x24C0D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c0d4;
        }
    }
    ctx->pc = 0x24C0F0u;
    // 0x24c0f0: 0x248400a0  addiu       $a0, $a0, 0xA0
    ctx->pc = 0x24c0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    // 0x24c0f4: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x24c0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_24c0f8:
    // 0x24c0f8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x24c0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x24c0fc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x24c0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x24c100: 0x0  nop
    ctx->pc = 0x24c100u;
    // NOP
    // 0x24c104: 0x0  nop
    ctx->pc = 0x24c104u;
    // NOP
    // 0x24c108: 0x0  nop
    ctx->pc = 0x24c108u;
    // NOP
    // 0x24c10c: 0x5e1fffa  bgez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24C10Cu;
    {
        const bool branch_taken_0x24c10c = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x24C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C10Cu;
        // 0x24c110: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c10c) {
            ctx->pc = 0x24C0F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c0f8;
        }
    }
    ctx->pc = 0x24C114u;
    // 0x24c114: 0x3e00008  jr          $ra
    ctx->pc = 0x24C114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C11Cu;
    // 0x24c11c: 0x0  nop
    ctx->pc = 0x24c11cu;
    // NOP
    ctx->pc = 0x24c120u;
}
