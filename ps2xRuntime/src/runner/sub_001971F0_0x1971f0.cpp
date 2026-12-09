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

// Function: sub_001971F0
// Address: 0x1971f0 - 0x1972a8
void sub_001971F0_0x1971f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001971F0_0x1971f0");
#endif

    switch (ctx->pc) {
        case 0x19722cu: goto label_19722c;
        case 0x197238u: goto label_197238;
        case 0x197248u: goto label_197248;
        case 0x197258u: goto label_197258;
        case 0x19726cu: goto label_19726c;
        case 0x19727cu: goto label_19727c;
        default: break;
    }

    ctx->pc = 0x1971f0u;

    // 0x1971f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1971f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1971f4: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1971f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1971f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1971f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1971fc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1971fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x197200: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x197200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x197204: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x197204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x197208: 0xaf8024  and         $s0, $a1, $t7
    ctx->pc = 0x197208u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
    // 0x19720c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19720cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x197210: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x197210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197214: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x197214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x197218: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x197218u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19721c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x19721cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197220: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x197220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197224: 0xc06d056  jal         func_1B4158
    ctx->pc = 0x197224u;
    SET_GPR_U32(ctx, 31, 0x19722Cu);
    ctx->pc = 0x197228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197224u;
    // 0x197228: 0x248401c0  addiu       $a0, $a0, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4158u, 0x197224u, 0x19722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19722Cu;
label_19722c:
    // 0x19722c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19722cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197230: 0xc06df68  jal         func_1B7DA0
    ctx->pc = 0x197230u;
    SET_GPR_U32(ctx, 31, 0x197238u);
    ctx->pc = 0x197234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197230u;
    // 0x197234: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7DA0u, 0x197230u, 0x197238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197238u;
label_197238:
    // 0x197238: 0x26240a40  addiu       $a0, $s1, 0xA40
    ctx->pc = 0x197238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2624));
    // 0x19723c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19723cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197240: 0xc06d880  jal         func_1B6200
    ctx->pc = 0x197240u;
    SET_GPR_U32(ctx, 31, 0x197248u);
    ctx->pc = 0x197244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197240u;
    // 0x197244: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6200u, 0x197240u, 0x197248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197248u;
label_197248:
    // 0x197248: 0x26240a80  addiu       $a0, $s1, 0xA80
    ctx->pc = 0x197248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2688));
    // 0x19724c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19724cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197250: 0xc06d96a  jal         func_1B65A8
    ctx->pc = 0x197250u;
    SET_GPR_U32(ctx, 31, 0x197258u);
    ctx->pc = 0x197254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197250u;
    // 0x197254: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B65A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B65A8u, 0x197250u, 0x197258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197258u;
label_197258:
    // 0x197258: 0x26241300  addiu       $a0, $s1, 0x1300
    ctx->pc = 0x197258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4864));
    // 0x19725c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19725cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197260: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x197260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x197264: 0xc06d9c8  jal         func_1B6720
    ctx->pc = 0x197264u;
    SET_GPR_U32(ctx, 31, 0x19726Cu);
    ctx->pc = 0x197268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197264u;
    // 0x197268: 0x26311340  addiu       $s1, $s1, 0x1340 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6720u, 0x197264u, 0x19726Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19726Cu;
label_19726c:
    // 0x19726c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19726cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197270: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x197270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197274: 0xc06da7c  jal         func_1B69F0
    ctx->pc = 0x197274u;
    SET_GPR_U32(ctx, 31, 0x19727Cu);
    ctx->pc = 0x197278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197274u;
    // 0x197278: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B69F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B69F0u, 0x197274u, 0x19727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19727Cu;
label_19727c:
    // 0x19727c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x19727cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x197280: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x197280u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x197284: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x197284u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x197288: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x197288u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19728c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19728cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197290: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x197290u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197294: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x197294u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x197298: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x197298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19729c: 0x3e00008  jr          $ra
    ctx->pc = 0x19729Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1972A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19729Cu;
        // 0x1972a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19729Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1972A4u;
    // 0x1972a4: 0x0  nop
    ctx->pc = 0x1972a4u;
    // NOP
    ctx->pc = 0x1972a8u;
}
