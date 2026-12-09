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

// Function: sub_00240E18
// Address: 0x240e18 - 0x240fd8
void sub_00240E18_0x240e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240E18_0x240e18");
#endif

    switch (ctx->pc) {
        case 0x240e18u: goto label_240e18;
        case 0x240e1cu: goto label_240e1c;
        case 0x240e20u: goto label_240e20;
        case 0x240e24u: goto label_240e24;
        case 0x240e28u: goto label_240e28;
        case 0x240e2cu: goto label_240e2c;
        case 0x240e30u: goto label_240e30;
        case 0x240e34u: goto label_240e34;
        case 0x240e38u: goto label_240e38;
        case 0x240e3cu: goto label_240e3c;
        case 0x240e40u: goto label_240e40;
        case 0x240e44u: goto label_240e44;
        case 0x240e48u: goto label_240e48;
        case 0x240e4cu: goto label_240e4c;
        case 0x240e50u: goto label_240e50;
        case 0x240e54u: goto label_240e54;
        case 0x240e58u: goto label_240e58;
        case 0x240e5cu: goto label_240e5c;
        case 0x240e60u: goto label_240e60;
        case 0x240e64u: goto label_240e64;
        case 0x240e68u: goto label_240e68;
        case 0x240e6cu: goto label_240e6c;
        case 0x240e70u: goto label_240e70;
        case 0x240e74u: goto label_240e74;
        case 0x240e78u: goto label_240e78;
        case 0x240e7cu: goto label_240e7c;
        case 0x240e80u: goto label_240e80;
        case 0x240e84u: goto label_240e84;
        case 0x240e88u: goto label_240e88;
        case 0x240e8cu: goto label_240e8c;
        case 0x240e90u: goto label_240e90;
        case 0x240e94u: goto label_240e94;
        case 0x240e98u: goto label_240e98;
        case 0x240e9cu: goto label_240e9c;
        case 0x240ea0u: goto label_240ea0;
        case 0x240ea4u: goto label_240ea4;
        case 0x240ea8u: goto label_240ea8;
        case 0x240eacu: goto label_240eac;
        case 0x240eb0u: goto label_240eb0;
        case 0x240eb4u: goto label_240eb4;
        case 0x240eb8u: goto label_240eb8;
        case 0x240ebcu: goto label_240ebc;
        case 0x240ec0u: goto label_240ec0;
        case 0x240ec4u: goto label_240ec4;
        case 0x240ec8u: goto label_240ec8;
        case 0x240eccu: goto label_240ecc;
        case 0x240ed0u: goto label_240ed0;
        case 0x240ed4u: goto label_240ed4;
        case 0x240ed8u: goto label_240ed8;
        case 0x240edcu: goto label_240edc;
        case 0x240ee0u: goto label_240ee0;
        case 0x240ee4u: goto label_240ee4;
        case 0x240ee8u: goto label_240ee8;
        case 0x240eecu: goto label_240eec;
        case 0x240ef0u: goto label_240ef0;
        case 0x240ef4u: goto label_240ef4;
        case 0x240ef8u: goto label_240ef8;
        case 0x240efcu: goto label_240efc;
        case 0x240f00u: goto label_240f00;
        case 0x240f04u: goto label_240f04;
        case 0x240f08u: goto label_240f08;
        case 0x240f0cu: goto label_240f0c;
        case 0x240f10u: goto label_240f10;
        case 0x240f14u: goto label_240f14;
        case 0x240f18u: goto label_240f18;
        case 0x240f1cu: goto label_240f1c;
        case 0x240f20u: goto label_240f20;
        case 0x240f24u: goto label_240f24;
        case 0x240f28u: goto label_240f28;
        case 0x240f2cu: goto label_240f2c;
        case 0x240f30u: goto label_240f30;
        case 0x240f34u: goto label_240f34;
        case 0x240f38u: goto label_240f38;
        case 0x240f3cu: goto label_240f3c;
        case 0x240f40u: goto label_240f40;
        case 0x240f44u: goto label_240f44;
        case 0x240f48u: goto label_240f48;
        case 0x240f4cu: goto label_240f4c;
        case 0x240f50u: goto label_240f50;
        case 0x240f54u: goto label_240f54;
        case 0x240f58u: goto label_240f58;
        case 0x240f5cu: goto label_240f5c;
        case 0x240f60u: goto label_240f60;
        case 0x240f64u: goto label_240f64;
        case 0x240f68u: goto label_240f68;
        case 0x240f6cu: goto label_240f6c;
        case 0x240f70u: goto label_240f70;
        case 0x240f74u: goto label_240f74;
        case 0x240f78u: goto label_240f78;
        case 0x240f7cu: goto label_240f7c;
        case 0x240f80u: goto label_240f80;
        case 0x240f84u: goto label_240f84;
        case 0x240f88u: goto label_240f88;
        case 0x240f8cu: goto label_240f8c;
        case 0x240f90u: goto label_240f90;
        case 0x240f94u: goto label_240f94;
        case 0x240f98u: goto label_240f98;
        case 0x240f9cu: goto label_240f9c;
        case 0x240fa0u: goto label_240fa0;
        case 0x240fa4u: goto label_240fa4;
        case 0x240fa8u: goto label_240fa8;
        case 0x240facu: goto label_240fac;
        case 0x240fb0u: goto label_240fb0;
        case 0x240fb4u: goto label_240fb4;
        case 0x240fb8u: goto label_240fb8;
        case 0x240fbcu: goto label_240fbc;
        case 0x240fc0u: goto label_240fc0;
        case 0x240fc4u: goto label_240fc4;
        case 0x240fc8u: goto label_240fc8;
        case 0x240fccu: goto label_240fcc;
        case 0x240fd0u: goto label_240fd0;
        case 0x240fd4u: goto label_240fd4;
        default: break;
    }

    ctx->pc = 0x240e18u;

label_240e18:
    // 0x240e18: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x240e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_240e1c:
    // 0x240e1c: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x240e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_240e20:
    // 0x240e20: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x240e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_240e24:
    // 0x240e24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x240e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_240e28:
    // 0x240e28: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x240e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_240e2c:
    // 0x240e2c: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x240e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_240e30:
    // 0x240e30: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x240e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_240e34:
    // 0x240e34: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x240e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
label_240e38:
    // 0x240e38: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x240e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_240e3c:
    // 0x240e3c: 0xc08f07c  jal         func_23C1F0
label_240e40:
    if (ctx->pc == 0x240E40u) {
        ctx->pc = 0x240E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E3Cu;
        // 0x240e40: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240E44u;
        goto label_240e44;
    }
    ctx->pc = 0x240E3Cu;
    SET_GPR_U32(ctx, 31, 0x240E44u);
    ctx->pc = 0x240E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240E3Cu;
    // 0x240e40: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x240E3Cu, 0x240E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240E44u;
label_240e44:
    // 0x240e44: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x240e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_240e48:
    // 0x240e48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x240e48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_240e4c:
    // 0x240e4c: 0x8e12000c  lw          $s2, 0xC($s0)
    ctx->pc = 0x240e4cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_240e50:
    // 0x240e50: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x240e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_240e54:
    // 0x240e54: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_240e58:
    if (ctx->pc == 0x240E58u) {
        ctx->pc = 0x240E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E54u;
        // 0x240e58: 0x8e130010  lw          $s3, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240E5Cu;
        goto label_240e5c;
    }
    ctx->pc = 0x240E54u;
    {
        const bool branch_taken_0x240e54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x240E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E54u;
        // 0x240e58: 0x8e130010  lw          $s3, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240e54) {
            ctx->pc = 0x240E6Cu;
            goto label_240e6c;
        }
    }
    ctx->pc = 0x240E5Cu;
label_240e5c:
    // 0x240e5c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240e5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240e60:
    // 0x240e60: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x240e60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_240e64:
    // 0x240e64: 0x1e0f809  jalr        $t7
label_240e68:
    if (ctx->pc == 0x240E68u) {
        ctx->pc = 0x240E6Cu;
        goto label_240e6c;
    }
    ctx->pc = 0x240E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240E6Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240E64u, 0x240E6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240E6Cu;
label_240e6c:
    // 0x240e6c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x240e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_240e70:
    // 0x240e70: 0x26140018  addiu       $s4, $s0, 0x18
    ctx->pc = 0x240e70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_240e74:
    // 0x240e74: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x240e74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_240e78:
    // 0x240e78: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_240e7c:
    if (ctx->pc == 0x240E7Cu) {
        ctx->pc = 0x240E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E78u;
        // 0x240e7c: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240E80u;
        goto label_240e80;
    }
    ctx->pc = 0x240E78u;
    {
        const bool branch_taken_0x240e78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x240E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E78u;
        // 0x240e7c: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240e78) {
            ctx->pc = 0x240E90u;
            goto label_240e90;
        }
    }
    ctx->pc = 0x240E80u;
label_240e80:
    // 0x240e80: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240e80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240e84:
    // 0x240e84: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x240e84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_240e88:
    // 0x240e88: 0x1e0f809  jalr        $t7
label_240e8c:
    if (ctx->pc == 0x240E8Cu) {
        ctx->pc = 0x240E90u;
        goto label_240e90;
    }
    ctx->pc = 0x240E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240E90u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240E88u, 0x240E90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240E90u;
label_240e90:
    // 0x240e90: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x240e90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_240e94:
    // 0x240e94: 0xae32000c  sw          $s2, 0xC($s1)
    ctx->pc = 0x240e94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 18));
label_240e98:
    // 0x240e98: 0x25ef7460  addiu       $t7, $t7, 0x7460
    ctx->pc = 0x240e98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29792));
label_240e9c:
    // 0x240e9c: 0xae330010  sw          $s3, 0x10($s1)
    ctx->pc = 0x240e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 19));
label_240ea0:
    // 0x240ea0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x240ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_240ea4:
    // 0x240ea4: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x240ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_240ea8:
    // 0x240ea8: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x240ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_240eac:
    // 0x240eac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x240eacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_240eb0:
    // 0x240eb0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x240eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_240eb4:
    // 0x240eb4: 0xc089e34  jal         func_2278D0
label_240eb8:
    if (ctx->pc == 0x240EB8u) {
        ctx->pc = 0x240EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EB4u;
        // 0x240eb8: 0x26300018  addiu       $s0, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240EBCu;
        goto label_240ebc;
    }
    ctx->pc = 0x240EB4u;
    SET_GPR_U32(ctx, 31, 0x240EBCu);
    ctx->pc = 0x240EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240EB4u;
    // 0x240eb8: 0x26300018  addiu       $s0, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x240EB4u, 0x240EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240EBCu;
label_240ebc:
    // 0x240ebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_240ec0:
    // 0x240ec0: 0xc08f030  jal         func_23C0C0
label_240ec4:
    if (ctx->pc == 0x240EC4u) {
        ctx->pc = 0x240EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EC0u;
        // 0x240ec4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240EC8u;
        goto label_240ec8;
    }
    ctx->pc = 0x240EC0u;
    SET_GPR_U32(ctx, 31, 0x240EC8u);
    ctx->pc = 0x240EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240EC0u;
    // 0x240ec4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C0C0u, 0x240EC0u, 0x240EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240EC8u;
label_240ec8:
    // 0x240ec8: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x240ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_240ecc:
    // 0x240ecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_240ed0:
    // 0x240ed0: 0x8e8d0004  lw          $t5, 0x4($s4)
    ctx->pc = 0x240ed0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_240ed4:
    // 0x240ed4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x240ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_240ed8:
    // 0x240ed8: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x240ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_240edc:
    // 0x240edc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x240edcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_240ee0:
    // 0x240ee0: 0x1a0382d  daddu       $a3, $t5, $zero
    ctx->pc = 0x240ee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_240ee4:
    // 0x240ee4: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x240ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_240ee8:
    // 0x240ee8: 0x8da60000  lw          $a2, 0x0($t5)
    ctx->pc = 0x240ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_240eec:
    // 0x240eec: 0xc08e7ac  jal         func_239EB0
label_240ef0:
    if (ctx->pc == 0x240EF0u) {
        ctx->pc = 0x240EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EECu;
        // 0x240ef0: 0xafae0040  sw          $t6, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240EF4u;
        goto label_240ef4;
    }
    ctx->pc = 0x240EECu;
    SET_GPR_U32(ctx, 31, 0x240EF4u);
    ctx->pc = 0x240EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240EECu;
    // 0x240ef0: 0xafae0040  sw          $t6, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239EB0u, 0x240EECu, 0x240EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240EF4u;
label_240ef4:
    // 0x240ef4: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x240ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_240ef8:
    // 0x240ef8: 0xc089e34  jal         func_2278D0
label_240efc:
    if (ctx->pc == 0x240EFCu) {
        ctx->pc = 0x240EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EF8u;
        // 0x240efc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240F00u;
        goto label_240f00;
    }
    ctx->pc = 0x240EF8u;
    SET_GPR_U32(ctx, 31, 0x240F00u);
    ctx->pc = 0x240EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240EF8u;
    // 0x240efc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x240EF8u, 0x240F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240F00u;
label_240f00:
    // 0x240f00: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x240f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_240f04:
    // 0x240f04: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_240f08:
    if (ctx->pc == 0x240F08u) {
        ctx->pc = 0x240F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F04u;
        // 0x240f08: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240F0Cu;
        goto label_240f0c;
    }
    ctx->pc = 0x240F04u;
    {
        const bool branch_taken_0x240f04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x240f04) {
            ctx->pc = 0x240F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240F04u;
            // 0x240f08: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240F5Cu;
            goto label_240f5c;
        }
    }
    ctx->pc = 0x240F0Cu;
label_240f0c:
    // 0x240f0c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240f0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240f10:
    // 0x240f10: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x240f10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_240f14:
    // 0x240f14: 0x1e0f809  jalr        $t7
label_240f18:
    if (ctx->pc == 0x240F18u) {
        ctx->pc = 0x240F1Cu;
        goto label_240f1c;
    }
    ctx->pc = 0x240F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240F1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240F14u, 0x240F1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240F1Cu;
label_240f1c:
    // 0x240f1c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x240f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_240f20:
    // 0x240f20: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x240f20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240f24:
    // 0x240f24: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x240f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_240f28:
    // 0x240f28: 0x40f809  jalr        $v0
label_240f2c:
    if (ctx->pc == 0x240F2Cu) {
        ctx->pc = 0x240F30u;
        goto label_240f30;
    }
    ctx->pc = 0x240F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x240F30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240F28u, 0x240F30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240F30u;
label_240f30:
    // 0x240f30: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_240f34:
    if (ctx->pc == 0x240F34u) {
        ctx->pc = 0x240F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F30u;
        // 0x240f34: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240F38u;
        goto label_240f38;
    }
    ctx->pc = 0x240F30u;
    {
        const bool branch_taken_0x240f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x240f30) {
            ctx->pc = 0x240F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240F30u;
            // 0x240f34: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240F58u;
            goto label_240f58;
        }
    }
    ctx->pc = 0x240F38u;
label_240f38:
    // 0x240f38: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x240f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_240f3c:
    // 0x240f3c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_240f40:
    if (ctx->pc == 0x240F40u) {
        ctx->pc = 0x240F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F3Cu;
        // 0x240f40: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240F44u;
        goto label_240f44;
    }
    ctx->pc = 0x240F3Cu;
    {
        const bool branch_taken_0x240f3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x240f3c) {
            ctx->pc = 0x240F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240F3Cu;
            // 0x240f40: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240F58u;
            goto label_240f58;
        }
    }
    ctx->pc = 0x240F44u;
label_240f44:
    // 0x240f44: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240f44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240f48:
    // 0x240f48: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x240f48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_240f4c:
    // 0x240f4c: 0x1e0f809  jalr        $t7
label_240f50:
    if (ctx->pc == 0x240F50u) {
        ctx->pc = 0x240F54u;
        goto label_240f54;
    }
    ctx->pc = 0x240F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240F54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240F4Cu, 0x240F54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240F54u;
label_240f54:
    // 0x240f54: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x240f54u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_240f58:
    // 0x240f58: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x240f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_240f5c:
    // 0x240f5c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_240f60:
    if (ctx->pc == 0x240F60u) {
        ctx->pc = 0x240F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F5Cu;
        // 0x240f60: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240F64u;
        goto label_240f64;
    }
    ctx->pc = 0x240F5Cu;
    {
        const bool branch_taken_0x240f5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x240F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F5Cu;
        // 0x240f60: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240f5c) {
            ctx->pc = 0x240FB4u;
            goto label_240fb4;
        }
    }
    ctx->pc = 0x240F64u;
label_240f64:
    // 0x240f64: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240f64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240f68:
    // 0x240f68: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x240f68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_240f6c:
    // 0x240f6c: 0x1e0f809  jalr        $t7
label_240f70:
    if (ctx->pc == 0x240F70u) {
        ctx->pc = 0x240F74u;
        goto label_240f74;
    }
    ctx->pc = 0x240F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240F74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240F6Cu, 0x240F74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240F74u;
label_240f74:
    // 0x240f74: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x240f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_240f78:
    // 0x240f78: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x240f78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240f7c:
    // 0x240f7c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x240f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_240f80:
    // 0x240f80: 0x40f809  jalr        $v0
label_240f84:
    if (ctx->pc == 0x240F84u) {
        ctx->pc = 0x240F88u;
        goto label_240f88;
    }
    ctx->pc = 0x240F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x240F88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240F80u, 0x240F88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240F88u;
label_240f88:
    // 0x240f88: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_240f8c:
    if (ctx->pc == 0x240F8Cu) {
        ctx->pc = 0x240F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F88u;
        // 0x240f8c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240F90u;
        goto label_240f90;
    }
    ctx->pc = 0x240F88u;
    {
        const bool branch_taken_0x240f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x240f88) {
            ctx->pc = 0x240F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240F88u;
            // 0x240f8c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240FB0u;
            goto label_240fb0;
        }
    }
    ctx->pc = 0x240F90u;
label_240f90:
    // 0x240f90: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x240f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_240f94:
    // 0x240f94: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_240f98:
    if (ctx->pc == 0x240F98u) {
        ctx->pc = 0x240F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F94u;
        // 0x240f98: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240F9Cu;
        goto label_240f9c;
    }
    ctx->pc = 0x240F94u;
    {
        const bool branch_taken_0x240f94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x240f94) {
            ctx->pc = 0x240F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240F94u;
            // 0x240f98: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240FB0u;
            goto label_240fb0;
        }
    }
    ctx->pc = 0x240F9Cu;
label_240f9c:
    // 0x240f9c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240f9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240fa0:
    // 0x240fa0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x240fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_240fa4:
    // 0x240fa4: 0x1e0f809  jalr        $t7
label_240fa8:
    if (ctx->pc == 0x240FA8u) {
        ctx->pc = 0x240FACu;
        goto label_240fac;
    }
    ctx->pc = 0x240FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240FACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240FA4u, 0x240FACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240FACu;
label_240fac:
    // 0x240fac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x240facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_240fb0:
    // 0x240fb0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x240fb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_240fb4:
    // 0x240fb4: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x240fb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_240fb8:
    // 0x240fb8: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x240fb8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_240fbc:
    // 0x240fbc: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x240fbcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_240fc0:
    // 0x240fc0: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x240fc0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_240fc4:
    // 0x240fc4: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x240fc4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_240fc8:
    // 0x240fc8: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x240fc8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_240fcc:
    // 0x240fcc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x240fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_240fd0:
    // 0x240fd0: 0x3e00008  jr          $ra
label_240fd4:
    if (ctx->pc == 0x240FD4u) {
        ctx->pc = 0x240FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240FD0u;
        // 0x240fd4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240FD8u;
        goto label_fallthrough_0x240fd0;
    }
    ctx->pc = 0x240FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240FD0u;
        // 0x240fd4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x240fd0:
    ctx->pc = 0x240FD8u;
}
