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

// Function: sub_00253EE8
// Address: 0x253ee8 - 0x254080
void sub_00253EE8_0x253ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253EE8_0x253ee8");
#endif

    switch (ctx->pc) {
        case 0x253ee8u: goto label_253ee8;
        case 0x253eecu: goto label_253eec;
        case 0x253ef0u: goto label_253ef0;
        case 0x253ef4u: goto label_253ef4;
        case 0x253ef8u: goto label_253ef8;
        case 0x253efcu: goto label_253efc;
        case 0x253f00u: goto label_253f00;
        case 0x253f04u: goto label_253f04;
        case 0x253f08u: goto label_253f08;
        case 0x253f0cu: goto label_253f0c;
        case 0x253f10u: goto label_253f10;
        case 0x253f14u: goto label_253f14;
        case 0x253f18u: goto label_253f18;
        case 0x253f1cu: goto label_253f1c;
        case 0x253f20u: goto label_253f20;
        case 0x253f24u: goto label_253f24;
        case 0x253f28u: goto label_253f28;
        case 0x253f2cu: goto label_253f2c;
        case 0x253f30u: goto label_253f30;
        case 0x253f34u: goto label_253f34;
        case 0x253f38u: goto label_253f38;
        case 0x253f3cu: goto label_253f3c;
        case 0x253f40u: goto label_253f40;
        case 0x253f44u: goto label_253f44;
        case 0x253f48u: goto label_253f48;
        case 0x253f4cu: goto label_253f4c;
        case 0x253f50u: goto label_253f50;
        case 0x253f54u: goto label_253f54;
        case 0x253f58u: goto label_253f58;
        case 0x253f5cu: goto label_253f5c;
        case 0x253f60u: goto label_253f60;
        case 0x253f64u: goto label_253f64;
        case 0x253f68u: goto label_253f68;
        case 0x253f6cu: goto label_253f6c;
        case 0x253f70u: goto label_253f70;
        case 0x253f74u: goto label_253f74;
        case 0x253f78u: goto label_253f78;
        case 0x253f7cu: goto label_253f7c;
        case 0x253f80u: goto label_253f80;
        case 0x253f84u: goto label_253f84;
        case 0x253f88u: goto label_253f88;
        case 0x253f8cu: goto label_253f8c;
        case 0x253f90u: goto label_253f90;
        case 0x253f94u: goto label_253f94;
        case 0x253f98u: goto label_253f98;
        case 0x253f9cu: goto label_253f9c;
        case 0x253fa0u: goto label_253fa0;
        case 0x253fa4u: goto label_253fa4;
        case 0x253fa8u: goto label_253fa8;
        case 0x253facu: goto label_253fac;
        case 0x253fb0u: goto label_253fb0;
        case 0x253fb4u: goto label_253fb4;
        case 0x253fb8u: goto label_253fb8;
        case 0x253fbcu: goto label_253fbc;
        case 0x253fc0u: goto label_253fc0;
        case 0x253fc4u: goto label_253fc4;
        case 0x253fc8u: goto label_253fc8;
        case 0x253fccu: goto label_253fcc;
        case 0x253fd0u: goto label_253fd0;
        case 0x253fd4u: goto label_253fd4;
        case 0x253fd8u: goto label_253fd8;
        case 0x253fdcu: goto label_253fdc;
        case 0x253fe0u: goto label_253fe0;
        case 0x253fe4u: goto label_253fe4;
        case 0x253fe8u: goto label_253fe8;
        case 0x253fecu: goto label_253fec;
        case 0x253ff0u: goto label_253ff0;
        case 0x253ff4u: goto label_253ff4;
        case 0x253ff8u: goto label_253ff8;
        case 0x253ffcu: goto label_253ffc;
        case 0x254000u: goto label_254000;
        case 0x254004u: goto label_254004;
        case 0x254008u: goto label_254008;
        case 0x25400cu: goto label_25400c;
        case 0x254010u: goto label_254010;
        case 0x254014u: goto label_254014;
        case 0x254018u: goto label_254018;
        case 0x25401cu: goto label_25401c;
        case 0x254020u: goto label_254020;
        case 0x254024u: goto label_254024;
        case 0x254028u: goto label_254028;
        case 0x25402cu: goto label_25402c;
        case 0x254030u: goto label_254030;
        case 0x254034u: goto label_254034;
        case 0x254038u: goto label_254038;
        case 0x25403cu: goto label_25403c;
        case 0x254040u: goto label_254040;
        case 0x254044u: goto label_254044;
        case 0x254048u: goto label_254048;
        case 0x25404cu: goto label_25404c;
        case 0x254050u: goto label_254050;
        case 0x254054u: goto label_254054;
        case 0x254058u: goto label_254058;
        case 0x25405cu: goto label_25405c;
        case 0x254060u: goto label_254060;
        case 0x254064u: goto label_254064;
        case 0x254068u: goto label_254068;
        case 0x25406cu: goto label_25406c;
        case 0x254070u: goto label_254070;
        case 0x254074u: goto label_254074;
        case 0x254078u: goto label_254078;
        case 0x25407cu: goto label_25407c;
        default: break;
    }

    ctx->pc = 0x253ee8u;

label_253ee8:
    // 0x253ee8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x253ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_253eec:
    // 0x253eec: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x253eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
label_253ef0:
    // 0x253ef0: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x253ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
label_253ef4:
    // 0x253ef4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x253ef4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_253ef8:
    // 0x253ef8: 0xffb700b8  sd          $s7, 0xB8($sp)
    ctx->pc = 0x253ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 23));
label_253efc:
    // 0x253efc: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x253efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
label_253f00:
    // 0x253f00: 0x27d30010  addiu       $s3, $fp, 0x10
    ctx->pc = 0x253f00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_253f04:
    // 0x253f04: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x253f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
label_253f08:
    // 0x253f08: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x253f08u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_253f0c:
    // 0x253f0c: 0xffb500a8  sd          $s5, 0xA8($sp)
    ctx->pc = 0x253f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 21));
label_253f10:
    // 0x253f10: 0x250500a8  addiu       $a1, $t0, 0xA8
    ctx->pc = 0x253f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 168));
label_253f14:
    // 0x253f14: 0xffb600b0  sd          $s6, 0xB0($sp)
    ctx->pc = 0x253f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 22));
label_253f18:
    // 0x253f18: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x253f18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_253f1c:
    // 0x253f1c: 0xafc40050  sw          $a0, 0x50($fp)
    ctx->pc = 0x253f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 4));
label_253f20:
    // 0x253f20: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x253f20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_253f24:
    // 0x253f24: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x253f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
label_253f28:
    // 0x253f28: 0x9b600  sll         $s6, $t1, 24
    ctx->pc = 0x253f28u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
label_253f2c:
    // 0x253f2c: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x253f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
label_253f30:
    // 0x253f30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x253f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_253f34:
    // 0x253f34: 0xffbf00c8  sd          $ra, 0xC8($sp)
    ctx->pc = 0x253f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 31));
label_253f38:
    // 0x253f38: 0x30f500ff  andi        $s5, $a3, 0xFF
    ctx->pc = 0x253f38u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_253f3c:
    // 0x253f3c: 0xffc60000  sd          $a2, 0x0($fp)
    ctx->pc = 0x253f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 6));
label_253f40:
    // 0x253f40: 0xc07b692  jal         func_1EDA48
label_253f44:
    if (ctx->pc == 0x253F44u) {
        ctx->pc = 0x253F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F40u;
        // 0x253f44: 0x16b603  sra         $s6, $s6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 22), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253F48u;
        goto label_253f48;
    }
    ctx->pc = 0x253F40u;
    SET_GPR_U32(ctx, 31, 0x253F48u);
    ctx->pc = 0x253F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253F40u;
    // 0x253f44: 0x16b603  sra         $s6, $s6, 24 (Delay Slot)
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 22), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x253F40u, 0x253F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253F48u;
label_253f48:
    // 0x253f48: 0xc07bb68  jal         func_1EEDA0
label_253f4c:
    if (ctx->pc == 0x253F4Cu) {
        ctx->pc = 0x253F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F48u;
        // 0x253f4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253F50u;
        goto label_253f50;
    }
    ctx->pc = 0x253F48u;
    SET_GPR_U32(ctx, 31, 0x253F50u);
    ctx->pc = 0x253F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253F48u;
    // 0x253f4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x253F48u, 0x253F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253F50u;
label_253f50:
    // 0x253f50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x253f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_253f54:
    // 0x253f54: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x253f54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_253f58:
    // 0x253f58: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x253f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_253f5c:
    // 0x253f5c: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x253f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
label_253f60:
    // 0x253f60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x253f60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_253f64:
    // 0x253f64: 0x24a53da8  addiu       $a1, $a1, 0x3DA8
    ctx->pc = 0x253f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15784));
label_253f68:
    // 0x253f68: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x253f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_253f6c:
    // 0x253f6c: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x253f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
label_253f70:
    // 0x253f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x253f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_253f74:
    // 0x253f74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x253f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_253f78:
    // 0x253f78: 0xc097d3c  jal         func_25F4F0
label_253f7c:
    if (ctx->pc == 0x253F7Cu) {
        ctx->pc = 0x253F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F78u;
        // 0x253f7c: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253F80u;
        goto label_253f80;
    }
    ctx->pc = 0x253F78u;
    SET_GPR_U32(ctx, 31, 0x253F80u);
    ctx->pc = 0x253F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253F78u;
    // 0x253f7c: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F4F0u, 0x253F78u, 0x253F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253F80u;
label_253f80:
    // 0x253f80: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x253f80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_253f84:
    // 0x253f84: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x253f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_253f88:
    // 0x253f88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x253f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_253f8c:
    // 0x253f8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x253f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_253f90:
    // 0x253f90: 0x8de2002c  lw          $v0, 0x2C($t7)
    ctx->pc = 0x253f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_253f94:
    // 0x253f94: 0x40f809  jalr        $v0
label_253f98:
    if (ctx->pc == 0x253F98u) {
        ctx->pc = 0x253F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F94u;
        // 0x253f98: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253F9Cu;
        goto label_253f9c;
    }
    ctx->pc = 0x253F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x253F9Cu);
        ctx->pc = 0x253F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F94u;
        // 0x253f98: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253F94u, 0x253F9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x253F9Cu;
label_253f9c:
    // 0x253f9c: 0x27d10030  addiu       $s1, $fp, 0x30
    ctx->pc = 0x253f9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
label_253fa0:
    // 0x253fa0: 0x27d00020  addiu       $s0, $fp, 0x20
    ctx->pc = 0x253fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_253fa4:
    // 0x253fa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x253fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_253fa8:
    // 0x253fa8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x253fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_253fac:
    // 0x253fac: 0xc093714  jal         func_24DC50
label_253fb0:
    if (ctx->pc == 0x253FB0u) {
        ctx->pc = 0x253FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253FACu;
        // 0x253fb0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253FB4u;
        goto label_253fb4;
    }
    ctx->pc = 0x253FACu;
    SET_GPR_U32(ctx, 31, 0x253FB4u);
    ctx->pc = 0x253FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253FACu;
    // 0x253fb0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x253FACu, 0x253FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253FB4u;
label_253fb4:
    // 0x253fb4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x253fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_253fb8:
    // 0x253fb8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x253fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_253fbc:
    // 0x253fbc: 0x8eee0000  lw          $t6, 0x0($s7)
    ctx->pc = 0x253fbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_253fc0:
    // 0x253fc0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x253fc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_253fc4:
    // 0x253fc4: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x253fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_253fc8:
    // 0x253fc8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x253fc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_253fcc:
    // 0x253fcc: 0x8fc40050  lw          $a0, 0x50($fp)
    ctx->pc = 0x253fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
label_253fd0:
    // 0x253fd0: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x253fd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_253fd4:
    // 0x253fd4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x253fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_253fd8:
    // 0x253fd8: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x253fd8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_253fdc:
    // 0x253fdc: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x253fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
label_253fe0:
    // 0x253fe0: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x253fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_253fe4:
    // 0x253fe4: 0x1e0f809  jalr        $t7
label_253fe8:
    if (ctx->pc == 0x253FE8u) {
        ctx->pc = 0x253FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253FE4u;
        // 0x253fe8: 0xdfc60040  ld          $a2, 0x40($fp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 30), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253FECu;
        goto label_253fec;
    }
    ctx->pc = 0x253FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x253FECu);
        ctx->pc = 0x253FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253FE4u;
        // 0x253fe8: 0xdfc60040  ld          $a2, 0x40($fp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 30), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253FE4u, 0x253FECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x253FECu;
label_253fec:
    // 0x253fec: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x253fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_253ff0:
    // 0x253ff0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x253ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_253ff4:
    // 0x253ff4: 0xc093508  jal         func_24D420
label_253ff8:
    if (ctx->pc == 0x253FF8u) {
        ctx->pc = 0x253FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253FF4u;
        // 0x253ff8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253FFCu;
        goto label_253ffc;
    }
    ctx->pc = 0x253FF4u;
    SET_GPR_U32(ctx, 31, 0x253FFCu);
    ctx->pc = 0x253FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253FF4u;
    // 0x253ff8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253FF4u, 0x253FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253FFCu;
label_253ffc:
    // 0x253ffc: 0xc07b60a  jal         func_1ED828
label_254000:
    if (ctx->pc == 0x254000u) {
        ctx->pc = 0x254000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253FFCu;
        // 0x254000: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254004u;
        goto label_254004;
    }
    ctx->pc = 0x253FFCu;
    SET_GPR_U32(ctx, 31, 0x254004u);
    ctx->pc = 0x254000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253FFCu;
    // 0x254000: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x253FFCu, 0x254004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254004u;
label_254004:
    // 0x254004: 0x8fc20050  lw          $v0, 0x50($fp)
    ctx->pc = 0x254004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
label_254008:
    // 0x254008: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x254008u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25400c:
    // 0x25400c: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x25400cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_254010:
    // 0x254010: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x254010u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_254014:
    // 0x254014: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x254014u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_254018:
    // 0x254018: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x254018u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_25401c:
    // 0x25401c: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x25401cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_254020:
    // 0x254020: 0xdfb500a8  ld          $s5, 0xA8($sp)
    ctx->pc = 0x254020u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_254024:
    // 0x254024: 0xdfb600b0  ld          $s6, 0xB0($sp)
    ctx->pc = 0x254024u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_254028:
    // 0x254028: 0xdfb700b8  ld          $s7, 0xB8($sp)
    ctx->pc = 0x254028u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_25402c:
    // 0x25402c: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x25402cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_254030:
    // 0x254030: 0xdfbf00c8  ld          $ra, 0xC8($sp)
    ctx->pc = 0x254030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_254034:
    // 0x254034: 0x3e00008  jr          $ra
label_254038:
    if (ctx->pc == 0x254038u) {
        ctx->pc = 0x254038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254034u;
        // 0x254038: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25403Cu;
        goto label_25403c;
    }
    ctx->pc = 0x254034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254034u;
        // 0x254038: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25403Cu;
label_25403c:
    // 0x25403c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25403cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_254040:
    // 0x254040: 0xc07b60a  jal         func_1ED828
label_254044:
    if (ctx->pc == 0x254044u) {
        ctx->pc = 0x254044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254040u;
        // 0x254044: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254048u;
        goto label_254048;
    }
    ctx->pc = 0x254040u;
    SET_GPR_U32(ctx, 31, 0x254048u);
    ctx->pc = 0x254044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254040u;
    // 0x254044: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x254040u, 0x254048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254048u;
label_254048:
    // 0x254048: 0xc07e820  jal         func_1FA080
label_25404c:
    if (ctx->pc == 0x25404Cu) {
        ctx->pc = 0x25404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254048u;
        // 0x25404c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254050u;
        goto label_254050;
    }
    ctx->pc = 0x254048u;
    SET_GPR_U32(ctx, 31, 0x254050u);
    ctx->pc = 0x25404Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254048u;
    // 0x25404c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x254048u, 0x254050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254050u;
label_254050:
    // 0x254050: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_254054:
    if (ctx->pc == 0x254054u) {
        ctx->pc = 0x254054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254050u;
        // 0x254054: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254058u;
        goto label_254058;
    }
    ctx->pc = 0x254050u;
    {
        const bool branch_taken_0x254050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254050u;
        // 0x254054: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254050) {
            ctx->pc = 0x254040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254040;
        }
    }
    ctx->pc = 0x254058u;
label_254058:
    // 0x254058: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25405c:
    // 0x25405c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25405cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_254060:
    // 0x254060: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x254060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_254064:
    // 0x254064: 0xc093508  jal         func_24D420
label_254068:
    if (ctx->pc == 0x254068u) {
        ctx->pc = 0x254068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254064u;
        // 0x254068: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25406Cu;
        goto label_25406c;
    }
    ctx->pc = 0x254064u;
    SET_GPR_U32(ctx, 31, 0x25406Cu);
    ctx->pc = 0x254068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254064u;
    // 0x254068: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254064u, 0x25406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25406Cu;
label_25406c:
    // 0x25406c: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_254070:
    if (ctx->pc == 0x254070u) {
        ctx->pc = 0x254074u;
        goto label_254074;
    }
    ctx->pc = 0x25406Cu;
    {
        const bool branch_taken_0x25406c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25406c) {
            ctx->pc = 0x254040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254040;
        }
    }
    ctx->pc = 0x254074u;
label_254074:
    // 0x254074: 0xc07ae84  jal         func_1EBA10
label_254078:
    if (ctx->pc == 0x254078u) {
        ctx->pc = 0x25407Cu;
        goto label_25407c;
    }
    ctx->pc = 0x254074u;
    SET_GPR_U32(ctx, 31, 0x25407Cu);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x254074u, 0x25407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25407Cu;
label_25407c:
    // 0x25407c: 0x0  nop
    ctx->pc = 0x25407cu;
    // NOP
    ctx->pc = 0x254080u;
}
