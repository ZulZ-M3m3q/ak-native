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

// Function: sub_00215E68
// Address: 0x215e68 - 0x215f78
void sub_00215E68_0x215e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215E68_0x215e68");
#endif

    switch (ctx->pc) {
        case 0x215e80u: goto label_215e80;
        case 0x215e90u: goto label_215e90;
        case 0x215ec0u: goto label_215ec0;
        case 0x215eccu: goto label_215ecc;
        case 0x215ed8u: goto label_215ed8;
        case 0x215ef0u: goto label_215ef0;
        case 0x215f18u: goto label_215f18;
        case 0x215f48u: goto label_215f48;
        case 0x215f50u: goto label_215f50;
        case 0x215f60u: goto label_215f60;
        default: break;
    }

    ctx->pc = 0x215e68u;

    // 0x215e68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215e6c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x215e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x215e70: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x215e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215e74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215e78: 0xc082a14  jal         func_20A850
    ctx->pc = 0x215E78u;
    SET_GPR_U32(ctx, 31, 0x215E80u);
    ctx->pc = 0x215E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215E78u;
    // 0x215e7c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A850u, 0x215E78u, 0x215E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215E80u;
label_215e80:
    // 0x215e80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215e84: 0x3e00008  jr          $ra
    ctx->pc = 0x215E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215E84u;
        // 0x215e88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215E8Cu;
    // 0x215e8c: 0x0  nop
    ctx->pc = 0x215e8cu;
    // NOP
label_215e90:
    // 0x215e90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x215e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x215e94: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x215e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x215e98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x215e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x215e9c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x215e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x215ea0: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x215ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x215ea4: 0x261063c0  addiu       $s0, $s0, 0x63C0
    ctx->pc = 0x215ea4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25536));
    // 0x215ea8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x215ea8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215eac: 0xac515880  sw          $s1, 0x5880($v0)
    ctx->pc = 0x215eacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x345880u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x345880u, _value); } while (0);
    // 0x215eb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x215eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215eb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x215eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x215eb8: 0xc082834  jal         func_20A0D0
    ctx->pc = 0x215EB8u;
    SET_GPR_U32(ctx, 31, 0x215EC0u);
    ctx->pc = 0x215EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215EB8u;
    // 0x215ebc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A0D0u, 0x215EB8u, 0x215EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215EC0u;
label_215ec0:
    // 0x215ec0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x215ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ec4: 0xc082834  jal         func_20A0D0
    ctx->pc = 0x215EC4u;
    SET_GPR_U32(ctx, 31, 0x215ECCu);
    ctx->pc = 0x215EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215EC4u;
    // 0x215ec8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A0D0u, 0x215EC4u, 0x215ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215ECCu;
label_215ecc:
    // 0x215ecc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x215eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ed0: 0xc082834  jal         func_20A0D0
    ctx->pc = 0x215ED0u;
    SET_GPR_U32(ctx, 31, 0x215ED8u);
    ctx->pc = 0x215ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215ED0u;
    // 0x215ed4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A0D0u, 0x215ED0u, 0x215ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215ED8u;
label_215ed8:
    // 0x215ed8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x215ed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215edc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x215edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215ee0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x215ee0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215ee4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x215ee4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x215EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215EE8u;
        // 0x215eec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215EF0u;
label_215ef0:
    // 0x215ef0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x215ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ef4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215ef4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215ef8: 0x24c4ffff  addiu       $a0, $a2, -0x1
    ctx->pc = 0x215ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x215efc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215f00: 0x2c82000d  sltiu       $v0, $a0, 0xD
    ctx->pc = 0x215f00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x215f04: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x215F04u;
    {
        const bool branch_taken_0x215f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F04u;
        // 0x215f08: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215f04) {
            ctx->pc = 0x215F18u;
            goto label_215f18;
        }
    }
    ctx->pc = 0x215F0Cu;
    // 0x215f0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x215f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x215f10: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x215F10u;
    {
        const bool branch_taken_0x215f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F10u;
        // 0x215f14: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x215f10) {
            ctx->pc = 0x215F64u;
            goto label_215f64;
        }
    }
    ctx->pc = 0x215F18u;
label_215f18:
    // 0x215f18: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x215f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x215f1c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x215f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x215f20: 0x24425888  addiu       $v0, $v0, 0x5888
    ctx->pc = 0x215f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22664));
    // 0x215f24: 0x2c840003  sltiu       $a0, $a0, 0x3
    ctx->pc = 0x215f24u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x215f28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x215f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x215f2c: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x215f2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x215f30: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x215F30u;
    {
        const bool branch_taken_0x215f30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x215F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F30u;
        // 0x215f34: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215f30) {
            ctx->pc = 0x215F50u;
            goto label_215f50;
        }
    }
    ctx->pc = 0x215F38u;
    // 0x215f38: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x215f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x215f3c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x215f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215f40: 0xc082834  jal         func_20A0D0
    ctx->pc = 0x215F40u;
    SET_GPR_U32(ctx, 31, 0x215F48u);
    ctx->pc = 0x215F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215F40u;
    // 0x215f44: 0x24a56600  addiu       $a1, $a1, 0x6600 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A0D0u, 0x215F40u, 0x215F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215F48u;
label_215f48:
    // 0x215f48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x215F48u;
    {
        const bool branch_taken_0x215f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F48u;
        // 0x215f4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215f48) {
            ctx->pc = 0x215F64u;
            goto label_215f64;
        }
    }
    ctx->pc = 0x215F50u;
label_215f50:
    // 0x215f50: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x215f50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x215f54: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x215f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215f58: 0xc082838  jal         func_20A0E0
    ctx->pc = 0x215F58u;
    SET_GPR_U32(ctx, 31, 0x215F60u);
    ctx->pc = 0x215F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215F58u;
    // 0x215f5c: 0x24a56600  addiu       $a1, $a1, 0x6600 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A0E0u, 0x215F58u, 0x215F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215F60u;
label_215f60:
    // 0x215f60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x215f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_215f64:
    // 0x215f64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215f68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x215f68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x215F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F6Cu;
        // 0x215f70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215F74u;
    // 0x215f74: 0x0  nop
    ctx->pc = 0x215f74u;
    // NOP
    ctx->pc = 0x215f78u;
}
