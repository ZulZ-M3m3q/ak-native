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

// Function: sub_00161E60
// Address: 0x161e60 - 0x161f10
void sub_00161E60_0x161e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161E60_0x161e60");
#endif

    switch (ctx->pc) {
        case 0x161e78u: goto label_161e78;
        case 0x161e7cu: goto label_161e7c;
        case 0x161e88u: goto label_161e88;
        case 0x161e9cu: goto label_161e9c;
        case 0x161ec8u: goto label_161ec8;
        case 0x161ed0u: goto label_161ed0;
        case 0x161ed8u: goto label_161ed8;
        default: break;
    }

    ctx->pc = 0x161e60u;

    // 0x161e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x161e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x161e68: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x161E68u;
    {
        const bool branch_taken_0x161e68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x161E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161E68u;
        // 0x161e6c: 0x248e0060  addiu       $t6, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161e68) {
            ctx->pc = 0x161E88u;
            goto label_161e88;
        }
    }
    ctx->pc = 0x161E70u;
    // 0x161e70: 0xc05841e  jal         func_161078
    ctx->pc = 0x161E70u;
    SET_GPR_U32(ctx, 31, 0x161E78u);
    ctx->pc = 0x161E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161E70u;
    // 0x161e74: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161E70u, 0x161E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161E78u;
label_161e78:
    // 0x161e78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x161e78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161e7c:
    // 0x161e7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161e80: 0x3e00008  jr          $ra
    ctx->pc = 0x161E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161E80u;
        // 0x161e84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161E88u;
label_161e88:
    // 0x161e88: 0x1c57825  or          $t7, $t6, $a1
    ctx->pc = 0x161e88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
    // 0x161e8c: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x161e8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x161e90: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x161E90u;
    {
        const bool branch_taken_0x161e90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x161E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161E90u;
        // 0x161e94: 0xa0682d  daddu       $t5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161e90) {
            ctx->pc = 0x161ED8u;
            goto label_161ed8;
        }
    }
    ctx->pc = 0x161E98u;
    // 0x161e98: 0x24840090  addiu       $a0, $a0, 0x90
    ctx->pc = 0x161e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
label_161e9c:
    // 0x161e9c: 0x69ca0007  ldl         $t2, 0x7($t6)
    ctx->pc = 0x161e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x161ea0: 0x6dca0000  ldr         $t2, 0x0($t6)
    ctx->pc = 0x161ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x161ea4: 0x69cb000f  ldl         $t3, 0xF($t6)
    ctx->pc = 0x161ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x161ea8: 0x6dcb0008  ldr         $t3, 0x8($t6)
    ctx->pc = 0x161ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x161eac: 0xb1aa0007  sdl         $t2, 0x7($t5)
    ctx->pc = 0x161eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161eb0: 0xb5aa0000  sdr         $t2, 0x0($t5)
    ctx->pc = 0x161eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161eb4: 0xb1ab000f  sdl         $t3, 0xF($t5)
    ctx->pc = 0x161eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161eb8: 0xb5ab0008  sdr         $t3, 0x8($t5)
    ctx->pc = 0x161eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161ebc: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x161ebcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x161ec0: 0x15c4fff6  bne         $t6, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x161EC0u;
    {
        const bool branch_taken_0x161ec0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 4));
        ctx->pc = 0x161EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161EC0u;
        // 0x161ec4: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161ec0) {
            ctx->pc = 0x161E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161e9c;
        }
    }
    ctx->pc = 0x161EC8u;
label_161ec8:
    // 0x161ec8: 0xc05841e  jal         func_161078
    ctx->pc = 0x161EC8u;
    SET_GPR_U32(ctx, 31, 0x161ED0u);
    ctx->pc = 0x161ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161EC8u;
    // 0x161ecc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161EC8u, 0x161ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161ED0u;
label_161ed0:
    // 0x161ed0: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x161ED0u;
    {
        const bool branch_taken_0x161ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161ED0u;
        // 0x161ed4: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161ed0) {
            ctx->pc = 0x161E7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161e7c;
        }
    }
    ctx->pc = 0x161ED8u;
label_161ed8:
    // 0x161ed8: 0xdc8a0060  ld          $t2, 0x60($a0)
    ctx->pc = 0x161ed8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x161edc: 0xdc8b0068  ld          $t3, 0x68($a0)
    ctx->pc = 0x161edcu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x161ee0: 0xdc8c0070  ld          $t4, 0x70($a0)
    ctx->pc = 0x161ee0u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x161ee4: 0xdc8d0078  ld          $t5, 0x78($a0)
    ctx->pc = 0x161ee4u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x161ee8: 0xfcaa0000  sd          $t2, 0x0($a1)
    ctx->pc = 0x161ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 10));
    // 0x161eec: 0xfcab0008  sd          $t3, 0x8($a1)
    ctx->pc = 0x161eecu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 11));
    // 0x161ef0: 0xfcac0010  sd          $t4, 0x10($a1)
    ctx->pc = 0x161ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 12));
    // 0x161ef4: 0xfcad0018  sd          $t5, 0x18($a1)
    ctx->pc = 0x161ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 13));
    // 0x161ef8: 0xdc8a0080  ld          $t2, 0x80($a0)
    ctx->pc = 0x161ef8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x161efc: 0xdc8b0088  ld          $t3, 0x88($a0)
    ctx->pc = 0x161efcu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 4), 136)));
    // 0x161f00: 0xfcaa0020  sd          $t2, 0x20($a1)
    ctx->pc = 0x161f00u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 10));
    // 0x161f04: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x161F04u;
    {
        const bool branch_taken_0x161f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161F04u;
        // 0x161f08: 0xfcab0028  sd          $t3, 0x28($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 40), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161f04) {
            ctx->pc = 0x161EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161ec8;
        }
    }
    ctx->pc = 0x161F0Cu;
    // 0x161f0c: 0x0  nop
    ctx->pc = 0x161f0cu;
    // NOP
    ctx->pc = 0x161f10u;
}
