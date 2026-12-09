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

// Function: sub_00186D58
// Address: 0x186d58 - 0x186de0
void sub_00186D58_0x186d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186D58_0x186d58");
#endif

    ctx->pc = 0x186d58u;

    // 0x186d58: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x186d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x186d5c: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x186d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x186d60: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x186d60u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x186d64: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x186d64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x186d68: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x186d68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x186d6c: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x186d6cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x186d70: 0x84403  sra         $t0, $t0, 16
    ctx->pc = 0x186d70u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    // 0x186d74: 0x11200018  beqz        $t1, . + 4 + (0x18 << 2)
    ctx->pc = 0x186D74u;
    {
        const bool branch_taken_0x186d74 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x186D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D74u;
        // 0x186d78: 0x3442001a  ori         $v0, $v0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186d74) {
            ctx->pc = 0x186DD8u;
            goto label_186dd8;
        }
    }
    ctx->pc = 0x186D7Cu;
    // 0x186d7c: 0xa5260004  sh          $a2, 0x4($t1)
    ctx->pc = 0x186d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x186d80: 0xa5250006  sh          $a1, 0x6($t1)
    ctx->pc = 0x186d80u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x186d84: 0x948f000a  lhu         $t7, 0xA($a0)
    ctx->pc = 0x186d84u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x186d88: 0xad2f000c  sw          $t7, 0xC($t1)
    ctx->pc = 0x186d88u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 15));
    // 0x186d8c: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x186d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x186d90: 0xad2e0018  sw          $t6, 0x18($t1)
    ctx->pc = 0x186d90u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 14));
    // 0x186d94: 0x908f0010  lbu         $t7, 0x10($a0)
    ctx->pc = 0x186d94u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x186d98: 0xe52c0010  swc1        $f12, 0x10($t1)
    ctx->pc = 0x186d98u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 16), bits); }
    // 0x186d9c: 0xa52f001e  sh          $t7, 0x1E($t1)
    ctx->pc = 0x186d9cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 30), (uint16_t)GPR_U32(ctx, 15));
    // 0x186da0: 0xa5270014  sh          $a3, 0x14($t1)
    ctx->pc = 0x186da0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 20), (uint16_t)GPR_U32(ctx, 7));
    // 0x186da4: 0xa528001c  sh          $t0, 0x1C($t1)
    ctx->pc = 0x186da4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 28), (uint16_t)GPR_U32(ctx, 8));
    // 0x186da8: 0x8f8f9b40  lw          $t7, -0x64C0($gp)
    ctx->pc = 0x186da8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941504)));
    // 0x186dac: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x186dacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x186db0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x186DB0u;
    {
        const bool branch_taken_0x186db0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x186db0) {
            ctx->pc = 0x186DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186DB0u;
            // 0x186db4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x186DB8u;
            goto label_186db8;
        }
    }
    ctx->pc = 0x186DB8u;
label_186db8:
    // 0x186db8: 0xaf8f9b40  sw          $t7, -0x64C0($gp)
    ctx->pc = 0x186db8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941504), GPR_U32(ctx, 15));
    // 0x186dbc: 0xad2f0008  sw          $t7, 0x8($t1)
    ctx->pc = 0x186dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 15));
    // 0x186dc0: 0x908f0002  lbu         $t7, 0x2($a0)
    ctx->pc = 0x186dc0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x186dc4: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x186dc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x186dc8: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x186DC8u;
    {
        const bool branch_taken_0x186dc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x186DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186DC8u;
        // 0x186dcc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186dc8) {
            ctx->pc = 0x186DD4u;
            goto label_186dd4;
        }
    }
    ctx->pc = 0x186DD0u;
    // 0x186dd0: 0xad2f0020  sw          $t7, 0x20($t1)
    ctx->pc = 0x186dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 15));
label_186dd4:
    // 0x186dd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x186dd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_186dd8:
    // 0x186dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x186DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186DE0u;
}
