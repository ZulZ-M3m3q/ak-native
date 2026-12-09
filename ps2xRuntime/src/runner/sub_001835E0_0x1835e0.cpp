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

// Function: sub_001835E0
// Address: 0x1835e0 - 0x183640
void sub_001835E0_0x1835e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001835E0_0x1835e0");
#endif

    ctx->pc = 0x1835e0u;

    // 0x1835e0: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x1835e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x1835e4: 0x46100  sll         $t4, $a0, 4
    ctx->pc = 0x1835e4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1835e8: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x1835e8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x1835ec: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1835ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1835f0: 0x2c8f0030  sltiu       $t7, $a0, 0x30
    ctx->pc = 0x1835f0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x1835f4: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1835F4u;
    {
        const bool branch_taken_0x1835f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1835F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1835F4u;
        // 0x1835f8: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1835f4) {
            ctx->pc = 0x183638u;
            goto label_183638;
        }
    }
    ctx->pc = 0x1835FCu;
    // 0x1835fc: 0x240d006c  addiu       $t5, $zero, 0x6C
    ctx->pc = 0x1835fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x183600: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x183600u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x183604: 0x8d6818  mult        $t5, $a0, $t5
    ctx->pc = 0x183604u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x183608: 0x25ce9fe0  addiu       $t6, $t6, -0x6020
    ctx->pc = 0x183608u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942688));
    // 0x18360c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18360cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x183610: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x183610u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x183614: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x183614u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x183618: 0xa1c6000c  sb          $a2, 0xC($t6)
    ctx->pc = 0x183618u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x18361c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18361cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183620: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x183620u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x183624: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x183624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183628: 0xa1af0026  sb          $t7, 0x26($t5)
    ctx->pc = 0x183628u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 38), (uint8_t)GPR_U32(ctx, 15));
    // 0x18362c: 0xe5cc0000  swc1        $f12, 0x0($t6)
    ctx->pc = 0x18362cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x183630: 0xa5c50004  sh          $a1, 0x4($t6)
    ctx->pc = 0x183630u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x183634: 0xe5cd0008  swc1        $f13, 0x8($t6)
    ctx->pc = 0x183634u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
label_183638:
    // 0x183638: 0x3e00008  jr          $ra
    ctx->pc = 0x183638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183640u;
}
