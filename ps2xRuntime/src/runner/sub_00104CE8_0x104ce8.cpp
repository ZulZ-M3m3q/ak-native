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

// Function: sub_00104CE8
// Address: 0x104ce8 - 0x104e40
void sub_00104CE8_0x104ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104CE8_0x104ce8");
#endif

    switch (ctx->pc) {
        case 0x104d1cu: goto label_104d1c;
        case 0x104d30u: goto label_104d30;
        case 0x104d60u: goto label_104d60;
        case 0x104d74u: goto label_104d74;
        case 0x104d90u: goto label_104d90;
        case 0x104da0u: goto label_104da0;
        case 0x104db0u: goto label_104db0;
        case 0x104de0u: goto label_104de0;
        case 0x104df8u: goto label_104df8;
        case 0x104e00u: goto label_104e00;
        case 0x104e08u: goto label_104e08;
        default: break;
    }

    ctx->pc = 0x104ce8u;

    // 0x104ce8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x104ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x104cec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x104cecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x104cf0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x104cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x104cf4: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x104cf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x104cf8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104cfc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x104cfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104d00: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x104d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x104d04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x104d04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104d08: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x104d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x104d0c: 0x25f0e2c0  addiu       $s0, $t7, -0x1D40
    ctx->pc = 0x104d0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294959808));
    // 0x104d10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x104d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104d14: 0xc040daa  jal         func_1036A8
    ctx->pc = 0x104D14u;
    SET_GPR_U32(ctx, 31, 0x104D1Cu);
    ctx->pc = 0x104D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104D14u;
    // 0x104d18: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036A8u, 0x104D14u, 0x104D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104D1Cu;
label_104d1c:
    // 0x104d1c: 0x340f8000  ori         $t7, $zero, 0x8000
    ctx->pc = 0x104d1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x104d20: 0x144f002f  bne         $v0, $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x104D20u;
    {
        const bool branch_taken_0x104d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x104D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104D20u;
        // 0x104d24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104d20) {
            ctx->pc = 0x104DE0u;
            goto label_104de0;
        }
    }
    ctx->pc = 0x104D28u;
    // 0x104d28: 0xc0404e4  jal         func_101390
    ctx->pc = 0x104D28u;
    SET_GPR_U32(ctx, 31, 0x104D30u);
    ctx->pc = 0x104D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104D28u;
    // 0x104d2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101390u, 0x104D28u, 0x104D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104D30u;
label_104d30:
    // 0x104d30: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x104D30u;
    {
        const bool branch_taken_0x104d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x104D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104D30u;
        // 0x104d34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104d30) {
            ctx->pc = 0x104DE0u;
            goto label_104de0;
        }
    }
    ctx->pc = 0x104D38u;
    // 0x104d38: 0x960e0006  lhu         $t6, 0x6($s0)
    ctx->pc = 0x104d38u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x104d3c: 0x240f0175  addiu       $t7, $zero, 0x175
    ctx->pc = 0x104d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 373));
    // 0x104d40: 0x15cf0027  bne         $t6, $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x104D40u;
    {
        const bool branch_taken_0x104d40 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x104D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104D40u;
        // 0x104d44: 0x24060eb0  addiu       $a2, $zero, 0xEB0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104d40) {
            ctx->pc = 0x104DE0u;
            goto label_104de0;
        }
    }
    ctx->pc = 0x104D48u;
    // 0x104d48: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x104d48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x104d4c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x104d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x104d50: 0x25f062c0  addiu       $s0, $t7, 0x62C0
    ctx->pc = 0x104d50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 25280));
    // 0x104d54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x104d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104d58: 0xc040daa  jal         func_1036A8
    ctx->pc = 0x104D58u;
    SET_GPR_U32(ctx, 31, 0x104D60u);
    ctx->pc = 0x104D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104D58u;
    // 0x104d5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036A8u, 0x104D58u, 0x104D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104D60u;
label_104d60:
    // 0x104d60: 0x24120eb0  addiu       $s2, $zero, 0xEB0
    ctx->pc = 0x104d60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3760));
    // 0x104d64: 0x54520006  bnel        $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x104D64u;
    {
        const bool branch_taken_0x104d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x104d64) {
            ctx->pc = 0x104D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104D64u;
            // 0x104d68: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104D80u;
            goto label_104d80;
        }
    }
    ctx->pc = 0x104D6Cu;
    // 0x104d6c: 0xc0404ee  jal         func_1013B8
    ctx->pc = 0x104D6Cu;
    SET_GPR_U32(ctx, 31, 0x104D74u);
    ctx->pc = 0x104D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104D6Cu;
    // 0x104d70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1013B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1013B8u, 0x104D6Cu, 0x104D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104D74u;
label_104d74:
    // 0x104d74: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x104D74u;
    {
        const bool branch_taken_0x104d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x104D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104D74u;
        // 0x104d78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104d74) {
            ctx->pc = 0x104E00u;
            goto label_104e00;
        }
    }
    ctx->pc = 0x104D7Cu;
    // 0x104d7c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x104d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_104d80:
    // 0x104d80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x104d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104d84: 0x24060eb0  addiu       $a2, $zero, 0xEB0
    ctx->pc = 0x104d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3760));
    // 0x104d88: 0xc040daa  jal         func_1036A8
    ctx->pc = 0x104D88u;
    SET_GPR_U32(ctx, 31, 0x104D90u);
    ctx->pc = 0x104D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104D88u;
    // 0x104d8c: 0x24074000  addiu       $a3, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036A8u, 0x104D88u, 0x104D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104D90u;
label_104d90:
    // 0x104d90: 0x14520013  bne         $v0, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x104D90u;
    {
        const bool branch_taken_0x104d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x104D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104D90u;
        // 0x104d94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104d90) {
            ctx->pc = 0x104DE0u;
            goto label_104de0;
        }
    }
    ctx->pc = 0x104D98u;
    // 0x104d98: 0xc0404ee  jal         func_1013B8
    ctx->pc = 0x104D98u;
    SET_GPR_U32(ctx, 31, 0x104DA0u);
    ctx->pc = 0x104D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104D98u;
    // 0x104d9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1013B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1013B8u, 0x104D98u, 0x104DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104DA0u;
label_104da0:
    // 0x104da0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x104da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104da4: 0x26240048  addiu       $a0, $s1, 0x48
    ctx->pc = 0x104da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    // 0x104da8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x104DA8u;
    {
        const bool branch_taken_0x104da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x104DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104DA8u;
        // 0x104dac: 0x260f0eb0  addiu       $t7, $s0, 0xEB0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104da8) {
            ctx->pc = 0x104DF8u;
            goto label_104df8;
        }
    }
    ctx->pc = 0x104DB0u;
label_104db0:
    // 0x104db0: 0x68ab0007  ldl         $t3, 0x7($a1)
    ctx->pc = 0x104db0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x104db4: 0x6cab0000  ldr         $t3, 0x0($a1)
    ctx->pc = 0x104db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x104db8: 0x68ac000f  ldl         $t4, 0xF($a1)
    ctx->pc = 0x104db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x104dbc: 0x6cac0008  ldr         $t4, 0x8($a1)
    ctx->pc = 0x104dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x104dc0: 0xb08b0007  sdl         $t3, 0x7($a0)
    ctx->pc = 0x104dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x104dc4: 0xb48b0000  sdr         $t3, 0x0($a0)
    ctx->pc = 0x104dc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x104dc8: 0xb08c000f  sdl         $t4, 0xF($a0)
    ctx->pc = 0x104dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x104dcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x104dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x104dd0: 0xb48c0008  sdr         $t4, 0x8($a0)
    ctx->pc = 0x104dd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x104dd4: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x104dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x104dd8: 0x14affff5  bne         $a1, $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x104DD8u;
    {
        const bool branch_taken_0x104dd8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x104DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104DD8u;
        // 0x104ddc: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104dd8) {
            ctx->pc = 0x104DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104db0;
        }
    }
    ctx->pc = 0x104DE0u;
label_104de0:
    // 0x104de0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104de0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104de4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x104de4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x104de8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x104de8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x104dec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x104decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x104df0: 0x3e00008  jr          $ra
    ctx->pc = 0x104DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104DF0u;
        // 0x104df4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104DF8u;
label_104df8:
    // 0x104df8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x104DF8u;
    {
        const bool branch_taken_0x104df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104DF8u;
        // 0x104dfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104df8) {
            ctx->pc = 0x104DE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104de0;
        }
    }
    ctx->pc = 0x104E00u;
label_104e00:
    // 0x104e00: 0x26240048  addiu       $a0, $s1, 0x48
    ctx->pc = 0x104e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    // 0x104e04: 0x260f0eb0  addiu       $t7, $s0, 0xEB0
    ctx->pc = 0x104e04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 3760));
label_104e08:
    // 0x104e08: 0x68ab0007  ldl         $t3, 0x7($a1)
    ctx->pc = 0x104e08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x104e0c: 0x6cab0000  ldr         $t3, 0x0($a1)
    ctx->pc = 0x104e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x104e10: 0x68ac000f  ldl         $t4, 0xF($a1)
    ctx->pc = 0x104e10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x104e14: 0x6cac0008  ldr         $t4, 0x8($a1)
    ctx->pc = 0x104e14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x104e18: 0xb08b0007  sdl         $t3, 0x7($a0)
    ctx->pc = 0x104e18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x104e1c: 0xb48b0000  sdr         $t3, 0x0($a0)
    ctx->pc = 0x104e1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x104e20: 0xb08c000f  sdl         $t4, 0xF($a0)
    ctx->pc = 0x104e20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x104e24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x104e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x104e28: 0xb48c0008  sdr         $t4, 0x8($a0)
    ctx->pc = 0x104e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x104e2c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x104e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x104e30: 0x10afffeb  beq         $a1, $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x104E30u;
    {
        const bool branch_taken_0x104e30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x104E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104E30u;
        // 0x104e34: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104e30) {
            ctx->pc = 0x104DE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104de0;
        }
    }
    ctx->pc = 0x104E38u;
    // 0x104e38: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x104E38u;
    {
        const bool branch_taken_0x104e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x104e38) {
            ctx->pc = 0x104E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104e08;
        }
    }
    ctx->pc = 0x104E40u;
}
