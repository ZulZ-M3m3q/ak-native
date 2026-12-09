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

// Function: sub_00214EA8
// Address: 0x214ea8 - 0x214f58
void sub_00214EA8_0x214ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214EA8_0x214ea8");
#endif

    switch (ctx->pc) {
        case 0x214ee0u: goto label_214ee0;
        case 0x214efcu: goto label_214efc;
        case 0x214f10u: goto label_214f10;
        case 0x214f34u: goto label_214f34;
        case 0x214f3cu: goto label_214f3c;
        default: break;
    }

    ctx->pc = 0x214ea8u;

    // 0x214ea8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x214ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x214eac: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x214eacu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x214eb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x214eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x214eb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x214eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x214eb8: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x214eb8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x214ebc: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x214EBCu;
    {
        const bool branch_taken_0x214ebc = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x214EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214EBCu;
        // 0x214ec0: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214ebc) {
            ctx->pc = 0x214ED4u;
            goto label_214ed4;
        }
    }
    ctx->pc = 0x214EC4u;
    // 0x214ec4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x214ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x214ec8: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x214ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x214ecc: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x214ECCu;
    {
        const bool branch_taken_0x214ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x214ecc) {
            ctx->pc = 0x214ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214ECCu;
            // 0x214ed0: 0x3c020034  lui         $v0, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214EE0u;
            goto label_214ee0;
        }
    }
    ctx->pc = 0x214ED4u;
label_214ed4:
    // 0x214ed4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x214ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x214ed8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x214ED8u;
    {
        const bool branch_taken_0x214ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214ED8u;
        // 0x214edc: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214ed8) {
            ctx->pc = 0x214F40u;
            goto label_214f40;
        }
    }
    ctx->pc = 0x214EE0u;
label_214ee0:
    // 0x214ee0: 0x24425528  addiu       $v0, $v0, 0x5528
    ctx->pc = 0x214ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21800));
    // 0x214ee4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x214ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x214ee8: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214EE8u;
    {
        const bool branch_taken_0x214ee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x214ee8) {
            ctx->pc = 0x214EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214EE8u;
            // 0x214eec: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214EFCu;
            goto label_214efc;
        }
    }
    ctx->pc = 0x214EF0u;
    // 0x214ef0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x214ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x214ef4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x214EF4u;
    {
        const bool branch_taken_0x214ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214EF4u;
        // 0x214ef8: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214ef4) {
            ctx->pc = 0x214F40u;
            goto label_214f40;
        }
    }
    ctx->pc = 0x214EFCu;
label_214efc:
    // 0x214efc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x214efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x214f00: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x214F00u;
    {
        const bool branch_taken_0x214f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x214F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F00u;
        // 0x214f04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214f00) {
            ctx->pc = 0x214F40u;
            goto label_214f40;
        }
    }
    ctx->pc = 0x214F08u;
    // 0x214f08: 0xc0852e0  jal         func_214B80
    ctx->pc = 0x214F08u;
    SET_GPR_U32(ctx, 31, 0x214F10u);
    ctx->pc = 0x214B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214B80u, 0x214F08u, 0x214F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F10u;
label_214f10:
    // 0x214f10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x214f10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214f14: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x214f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x214f18: 0xfe110010  sd          $s1, 0x10($s0)
    ctx->pc = 0x214f18u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 17));
    // 0x214f1c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x214f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x214f20: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x214f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x214f24: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x214F24u;
    {
        const bool branch_taken_0x214f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x214F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F24u;
        // 0x214f28: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214f24) {
            ctx->pc = 0x214F3Cu;
            goto label_214f3c;
        }
    }
    ctx->pc = 0x214F2Cu;
    // 0x214f2c: 0xc085206  jal         func_214818
    ctx->pc = 0x214F2Cu;
    SET_GPR_U32(ctx, 31, 0x214F34u);
    ctx->pc = 0x214F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214F2Cu;
    // 0x214f30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214818u, 0x214F2Cu, 0x214F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F34u;
label_214f34:
    // 0x214f34: 0xc0851a2  jal         func_214688
    ctx->pc = 0x214F34u;
    SET_GPR_U32(ctx, 31, 0x214F3Cu);
    ctx->pc = 0x214F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214F34u;
    // 0x214f38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214688u, 0x214F34u, 0x214F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F3Cu;
label_214f3c:
    // 0x214f3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x214f3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214f40:
    // 0x214f40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x214f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214f44: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x214f44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214f48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x214f48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x214F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F4Cu;
        // 0x214f50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214F54u;
    // 0x214f54: 0x0  nop
    ctx->pc = 0x214f54u;
    // NOP
    ctx->pc = 0x214f58u;
}
