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

// Function: sub_00245240
// Address: 0x245240 - 0x2455e8
void sub_00245240_0x245240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245240_0x245240");
#endif

    switch (ctx->pc) {
        case 0x245240u: goto label_245240;
        case 0x245244u: goto label_245244;
        case 0x245248u: goto label_245248;
        case 0x24524cu: goto label_24524c;
        case 0x245250u: goto label_245250;
        case 0x245254u: goto label_245254;
        case 0x245258u: goto label_245258;
        case 0x24525cu: goto label_24525c;
        case 0x245260u: goto label_245260;
        case 0x245264u: goto label_245264;
        case 0x245268u: goto label_245268;
        case 0x24526cu: goto label_24526c;
        case 0x245270u: goto label_245270;
        case 0x245274u: goto label_245274;
        case 0x245278u: goto label_245278;
        case 0x24527cu: goto label_24527c;
        case 0x245280u: goto label_245280;
        case 0x245284u: goto label_245284;
        case 0x245288u: goto label_245288;
        case 0x24528cu: goto label_24528c;
        case 0x245290u: goto label_245290;
        case 0x245294u: goto label_245294;
        case 0x245298u: goto label_245298;
        case 0x24529cu: goto label_24529c;
        case 0x2452a0u: goto label_2452a0;
        case 0x2452a4u: goto label_2452a4;
        case 0x2452a8u: goto label_2452a8;
        case 0x2452acu: goto label_2452ac;
        case 0x2452b0u: goto label_2452b0;
        case 0x2452b4u: goto label_2452b4;
        case 0x2452b8u: goto label_2452b8;
        case 0x2452bcu: goto label_2452bc;
        case 0x2452c0u: goto label_2452c0;
        case 0x2452c4u: goto label_2452c4;
        case 0x2452c8u: goto label_2452c8;
        case 0x2452ccu: goto label_2452cc;
        case 0x2452d0u: goto label_2452d0;
        case 0x2452d4u: goto label_2452d4;
        case 0x2452d8u: goto label_2452d8;
        case 0x2452dcu: goto label_2452dc;
        case 0x2452e0u: goto label_2452e0;
        case 0x2452e4u: goto label_2452e4;
        case 0x2452e8u: goto label_2452e8;
        case 0x2452ecu: goto label_2452ec;
        case 0x2452f0u: goto label_2452f0;
        case 0x2452f4u: goto label_2452f4;
        case 0x2452f8u: goto label_2452f8;
        case 0x2452fcu: goto label_2452fc;
        case 0x245300u: goto label_245300;
        case 0x245304u: goto label_245304;
        case 0x245308u: goto label_245308;
        case 0x24530cu: goto label_24530c;
        case 0x245310u: goto label_245310;
        case 0x245314u: goto label_245314;
        case 0x245318u: goto label_245318;
        case 0x24531cu: goto label_24531c;
        case 0x245320u: goto label_245320;
        case 0x245324u: goto label_245324;
        case 0x245328u: goto label_245328;
        case 0x24532cu: goto label_24532c;
        case 0x245330u: goto label_245330;
        case 0x245334u: goto label_245334;
        case 0x245338u: goto label_245338;
        case 0x24533cu: goto label_24533c;
        case 0x245340u: goto label_245340;
        case 0x245344u: goto label_245344;
        case 0x245348u: goto label_245348;
        case 0x24534cu: goto label_24534c;
        case 0x245350u: goto label_245350;
        case 0x245354u: goto label_245354;
        case 0x245358u: goto label_245358;
        case 0x24535cu: goto label_24535c;
        case 0x245360u: goto label_245360;
        case 0x245364u: goto label_245364;
        case 0x245368u: goto label_245368;
        case 0x24536cu: goto label_24536c;
        case 0x245370u: goto label_245370;
        case 0x245374u: goto label_245374;
        case 0x245378u: goto label_245378;
        case 0x24537cu: goto label_24537c;
        case 0x245380u: goto label_245380;
        case 0x245384u: goto label_245384;
        case 0x245388u: goto label_245388;
        case 0x24538cu: goto label_24538c;
        case 0x245390u: goto label_245390;
        case 0x245394u: goto label_245394;
        case 0x245398u: goto label_245398;
        case 0x24539cu: goto label_24539c;
        case 0x2453a0u: goto label_2453a0;
        case 0x2453a4u: goto label_2453a4;
        case 0x2453a8u: goto label_2453a8;
        case 0x2453acu: goto label_2453ac;
        case 0x2453b0u: goto label_2453b0;
        case 0x2453b4u: goto label_2453b4;
        case 0x2453b8u: goto label_2453b8;
        case 0x2453bcu: goto label_2453bc;
        case 0x2453c0u: goto label_2453c0;
        case 0x2453c4u: goto label_2453c4;
        case 0x2453c8u: goto label_2453c8;
        case 0x2453ccu: goto label_2453cc;
        case 0x2453d0u: goto label_2453d0;
        case 0x2453d4u: goto label_2453d4;
        case 0x2453d8u: goto label_2453d8;
        case 0x2453dcu: goto label_2453dc;
        case 0x2453e0u: goto label_2453e0;
        case 0x2453e4u: goto label_2453e4;
        case 0x2453e8u: goto label_2453e8;
        case 0x2453ecu: goto label_2453ec;
        case 0x2453f0u: goto label_2453f0;
        case 0x2453f4u: goto label_2453f4;
        case 0x2453f8u: goto label_2453f8;
        case 0x2453fcu: goto label_2453fc;
        case 0x245400u: goto label_245400;
        case 0x245404u: goto label_245404;
        case 0x245408u: goto label_245408;
        case 0x24540cu: goto label_24540c;
        case 0x245410u: goto label_245410;
        case 0x245414u: goto label_245414;
        case 0x245418u: goto label_245418;
        case 0x24541cu: goto label_24541c;
        case 0x245420u: goto label_245420;
        case 0x245424u: goto label_245424;
        case 0x245428u: goto label_245428;
        case 0x24542cu: goto label_24542c;
        case 0x245430u: goto label_245430;
        case 0x245434u: goto label_245434;
        case 0x245438u: goto label_245438;
        case 0x24543cu: goto label_24543c;
        case 0x245440u: goto label_245440;
        case 0x245444u: goto label_245444;
        case 0x245448u: goto label_245448;
        case 0x24544cu: goto label_24544c;
        case 0x245450u: goto label_245450;
        case 0x245454u: goto label_245454;
        case 0x245458u: goto label_245458;
        case 0x24545cu: goto label_24545c;
        case 0x245460u: goto label_245460;
        case 0x245464u: goto label_245464;
        case 0x245468u: goto label_245468;
        case 0x24546cu: goto label_24546c;
        case 0x245470u: goto label_245470;
        case 0x245474u: goto label_245474;
        case 0x245478u: goto label_245478;
        case 0x24547cu: goto label_24547c;
        case 0x245480u: goto label_245480;
        case 0x245484u: goto label_245484;
        case 0x245488u: goto label_245488;
        case 0x24548cu: goto label_24548c;
        case 0x245490u: goto label_245490;
        case 0x245494u: goto label_245494;
        case 0x245498u: goto label_245498;
        case 0x24549cu: goto label_24549c;
        case 0x2454a0u: goto label_2454a0;
        case 0x2454a4u: goto label_2454a4;
        case 0x2454a8u: goto label_2454a8;
        case 0x2454acu: goto label_2454ac;
        case 0x2454b0u: goto label_2454b0;
        case 0x2454b4u: goto label_2454b4;
        case 0x2454b8u: goto label_2454b8;
        case 0x2454bcu: goto label_2454bc;
        case 0x2454c0u: goto label_2454c0;
        case 0x2454c4u: goto label_2454c4;
        case 0x2454c8u: goto label_2454c8;
        case 0x2454ccu: goto label_2454cc;
        case 0x2454d0u: goto label_2454d0;
        case 0x2454d4u: goto label_2454d4;
        case 0x2454d8u: goto label_2454d8;
        case 0x2454dcu: goto label_2454dc;
        case 0x2454e0u: goto label_2454e0;
        case 0x2454e4u: goto label_2454e4;
        case 0x2454e8u: goto label_2454e8;
        case 0x2454ecu: goto label_2454ec;
        case 0x2454f0u: goto label_2454f0;
        case 0x2454f4u: goto label_2454f4;
        case 0x2454f8u: goto label_2454f8;
        case 0x2454fcu: goto label_2454fc;
        case 0x245500u: goto label_245500;
        case 0x245504u: goto label_245504;
        case 0x245508u: goto label_245508;
        case 0x24550cu: goto label_24550c;
        case 0x245510u: goto label_245510;
        case 0x245514u: goto label_245514;
        case 0x245518u: goto label_245518;
        case 0x24551cu: goto label_24551c;
        case 0x245520u: goto label_245520;
        case 0x245524u: goto label_245524;
        case 0x245528u: goto label_245528;
        case 0x24552cu: goto label_24552c;
        case 0x245530u: goto label_245530;
        case 0x245534u: goto label_245534;
        case 0x245538u: goto label_245538;
        case 0x24553cu: goto label_24553c;
        case 0x245540u: goto label_245540;
        case 0x245544u: goto label_245544;
        case 0x245548u: goto label_245548;
        case 0x24554cu: goto label_24554c;
        case 0x245550u: goto label_245550;
        case 0x245554u: goto label_245554;
        case 0x245558u: goto label_245558;
        case 0x24555cu: goto label_24555c;
        case 0x245560u: goto label_245560;
        case 0x245564u: goto label_245564;
        case 0x245568u: goto label_245568;
        case 0x24556cu: goto label_24556c;
        case 0x245570u: goto label_245570;
        case 0x245574u: goto label_245574;
        case 0x245578u: goto label_245578;
        case 0x24557cu: goto label_24557c;
        case 0x245580u: goto label_245580;
        case 0x245584u: goto label_245584;
        case 0x245588u: goto label_245588;
        case 0x24558cu: goto label_24558c;
        case 0x245590u: goto label_245590;
        case 0x245594u: goto label_245594;
        case 0x245598u: goto label_245598;
        case 0x24559cu: goto label_24559c;
        case 0x2455a0u: goto label_2455a0;
        case 0x2455a4u: goto label_2455a4;
        case 0x2455a8u: goto label_2455a8;
        case 0x2455acu: goto label_2455ac;
        case 0x2455b0u: goto label_2455b0;
        case 0x2455b4u: goto label_2455b4;
        case 0x2455b8u: goto label_2455b8;
        case 0x2455bcu: goto label_2455bc;
        case 0x2455c0u: goto label_2455c0;
        case 0x2455c4u: goto label_2455c4;
        case 0x2455c8u: goto label_2455c8;
        case 0x2455ccu: goto label_2455cc;
        case 0x2455d0u: goto label_2455d0;
        case 0x2455d4u: goto label_2455d4;
        case 0x2455d8u: goto label_2455d8;
        case 0x2455dcu: goto label_2455dc;
        case 0x2455e0u: goto label_2455e0;
        case 0x2455e4u: goto label_2455e4;
        default: break;
    }

    ctx->pc = 0x245240u;

label_245240:
    // 0x245240: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x245240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_245244:
    // 0x245244: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x245244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_245248:
    // 0x245248: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x245248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_24524c:
    // 0x24524c: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x24524cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_245250:
    // 0x245250: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x245250u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_245254:
    // 0x245254: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x245254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_245258:
    // 0x245258: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x245258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_24525c:
    // 0x24525c: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x24525cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
label_245260:
    // 0x245260: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x245260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_245264:
    // 0x245264: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x245264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_245268:
    // 0x245268: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x245268u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_24526c:
    // 0x24526c: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x24526cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_245270:
    // 0x245270: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245274:
    // 0x245274: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x245274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_245278:
    // 0x245278: 0x40f809  jalr        $v0
label_24527c:
    if (ctx->pc == 0x24527Cu) {
        ctx->pc = 0x24527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245278u;
        // 0x24527c: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245280u;
        goto label_245280;
    }
    ctx->pc = 0x245278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245280u);
        ctx->pc = 0x24527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245278u;
        // 0x24527c: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245278u, 0x245280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245280u;
label_245280:
    // 0x245280: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x245280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_245284:
    // 0x245284: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x245284u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_245288:
    // 0x245288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x245288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24528c:
    // 0x24528c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24528cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_245290:
    // 0x245290: 0xc08f19e  jal         func_23C678
label_245294:
    if (ctx->pc == 0x245294u) {
        ctx->pc = 0x245294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245290u;
        // 0x245294: 0x24c6b4a0  addiu       $a2, $a2, -0x4B60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245298u;
        goto label_245298;
    }
    ctx->pc = 0x245290u;
    SET_GPR_U32(ctx, 31, 0x245298u);
    ctx->pc = 0x245294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245290u;
    // 0x245294: 0x24c6b4a0  addiu       $a2, $a2, -0x4B60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x245290u, 0x245298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245298u;
label_245298:
    // 0x245298: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x245298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_24529c:
    // 0x24529c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24529cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2452a0:
    // 0x2452a0: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x2452a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_2452a4:
    // 0x2452a4: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x2452a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2452a8:
    // 0x2452a8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2452a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2452ac:
    // 0x2452ac: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x2452acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_2452b0:
    // 0x2452b0: 0x1e0f809  jalr        $t7
label_2452b4:
    if (ctx->pc == 0x2452B4u) {
        ctx->pc = 0x2452B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2452B0u;
        // 0x2452b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2452B8u;
        goto label_2452b8;
    }
    ctx->pc = 0x2452B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2452B8u);
        ctx->pc = 0x2452B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2452B0u;
        // 0x2452b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2452B0u, 0x2452B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2452B8u;
label_2452b8:
    // 0x2452b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2452b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2452bc:
    // 0x2452bc: 0xc08ef32  jal         func_23BCC8
label_2452c0:
    if (ctx->pc == 0x2452C0u) {
        ctx->pc = 0x2452C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2452BCu;
        // 0x2452c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2452C4u;
        goto label_2452c4;
    }
    ctx->pc = 0x2452BCu;
    SET_GPR_U32(ctx, 31, 0x2452C4u);
    ctx->pc = 0x2452C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2452BCu;
    // 0x2452c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x2452BCu, 0x2452C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2452C4u;
label_2452c4:
    // 0x2452c4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2452c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2452c8:
    // 0x2452c8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2452cc:
    if (ctx->pc == 0x2452CCu) {
        ctx->pc = 0x2452CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2452C8u;
        // 0x2452cc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2452D0u;
        goto label_2452d0;
    }
    ctx->pc = 0x2452C8u;
    {
        const bool branch_taken_0x2452c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2452c8) {
            ctx->pc = 0x2452CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2452C8u;
            // 0x2452cc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245320u;
            goto label_245320;
        }
    }
    ctx->pc = 0x2452D0u;
label_2452d0:
    // 0x2452d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2452d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2452d4:
    // 0x2452d4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2452d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2452d8:
    // 0x2452d8: 0x1e0f809  jalr        $t7
label_2452dc:
    if (ctx->pc == 0x2452DCu) {
        ctx->pc = 0x2452E0u;
        goto label_2452e0;
    }
    ctx->pc = 0x2452D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2452E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2452D8u, 0x2452E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2452E0u;
label_2452e0:
    // 0x2452e0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2452e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2452e4:
    // 0x2452e4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2452e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2452e8:
    // 0x2452e8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2452e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2452ec:
    // 0x2452ec: 0x40f809  jalr        $v0
label_2452f0:
    if (ctx->pc == 0x2452F0u) {
        ctx->pc = 0x2452F4u;
        goto label_2452f4;
    }
    ctx->pc = 0x2452ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2452F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2452ECu, 0x2452F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2452F4u;
label_2452f4:
    // 0x2452f4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2452f8:
    if (ctx->pc == 0x2452F8u) {
        ctx->pc = 0x2452F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2452F4u;
        // 0x2452f8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2452FCu;
        goto label_2452fc;
    }
    ctx->pc = 0x2452F4u;
    {
        const bool branch_taken_0x2452f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2452f4) {
            ctx->pc = 0x2452F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2452F4u;
            // 0x2452f8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24531Cu;
            goto label_24531c;
        }
    }
    ctx->pc = 0x2452FCu;
label_2452fc:
    // 0x2452fc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2452fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245300:
    // 0x245300: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_245304:
    if (ctx->pc == 0x245304u) {
        ctx->pc = 0x245304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245300u;
        // 0x245304: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245308u;
        goto label_245308;
    }
    ctx->pc = 0x245300u;
    {
        const bool branch_taken_0x245300 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x245300) {
            ctx->pc = 0x245304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245300u;
            // 0x245304: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24531Cu;
            goto label_24531c;
        }
    }
    ctx->pc = 0x245308u;
label_245308:
    // 0x245308: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245308u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24530c:
    // 0x24530c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x24530cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_245310:
    // 0x245310: 0x1e0f809  jalr        $t7
label_245314:
    if (ctx->pc == 0x245314u) {
        ctx->pc = 0x245318u;
        goto label_245318;
    }
    ctx->pc = 0x245310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245318u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245310u, 0x245318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245318u;
label_245318:
    // 0x245318: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x245318u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_24531c:
    // 0x24531c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x24531cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_245320:
    // 0x245320: 0x5080002f  beql        $a0, $zero, . + 4 + (0x2F << 2)
label_245324:
    if (ctx->pc == 0x245324u) {
        ctx->pc = 0x245324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245320u;
        // 0x245324: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245328u;
        goto label_245328;
    }
    ctx->pc = 0x245320u;
    {
        const bool branch_taken_0x245320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x245320) {
            ctx->pc = 0x245324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245320u;
            // 0x245324: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2453E0u;
            goto label_2453e0;
        }
    }
    ctx->pc = 0x245328u;
label_245328:
    // 0x245328: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245328u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24532c:
    // 0x24532c: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x24532cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_245330:
    // 0x245330: 0x1e0f809  jalr        $t7
label_245334:
    if (ctx->pc == 0x245334u) {
        ctx->pc = 0x245334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245330u;
        // 0x245334: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245338u;
        goto label_245338;
    }
    ctx->pc = 0x245330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245338u);
        ctx->pc = 0x245334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245330u;
        // 0x245334: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245330u, 0x245338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245338u;
label_245338:
    // 0x245338: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x245338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_24533c:
    // 0x24533c: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x24533cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_245340:
    // 0x245340: 0x24c6b4a8  addiu       $a2, $a2, -0x4B58
    ctx->pc = 0x245340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948008));
label_245344:
    // 0x245344: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x245344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_245348:
    // 0x245348: 0xc08f19e  jal         func_23C678
label_24534c:
    if (ctx->pc == 0x24534Cu) {
        ctx->pc = 0x24534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245348u;
        // 0x24534c: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245350u;
        goto label_245350;
    }
    ctx->pc = 0x245348u;
    SET_GPR_U32(ctx, 31, 0x245350u);
    ctx->pc = 0x24534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245348u;
    // 0x24534c: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x245348u, 0x245350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245350u;
label_245350:
    // 0x245350: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x245350u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_245354:
    // 0x245354: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x245354u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_245358:
    // 0x245358: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x245358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_24535c:
    // 0x24535c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x24535cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_245360:
    // 0x245360: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x245360u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_245364:
    // 0x245364: 0x1e0f809  jalr        $t7
label_245368:
    if (ctx->pc == 0x245368u) {
        ctx->pc = 0x245368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245364u;
        // 0x245368: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24536Cu;
        goto label_24536c;
    }
    ctx->pc = 0x245364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24536Cu);
        ctx->pc = 0x245368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245364u;
        // 0x245368: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245364u, 0x24536Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24536Cu;
label_24536c:
    // 0x24536c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24536cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_245370:
    // 0x245370: 0xc08ef32  jal         func_23BCC8
label_245374:
    if (ctx->pc == 0x245374u) {
        ctx->pc = 0x245374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245370u;
        // 0x245374: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245378u;
        goto label_245378;
    }
    ctx->pc = 0x245370u;
    SET_GPR_U32(ctx, 31, 0x245378u);
    ctx->pc = 0x245374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245370u;
    // 0x245374: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x245370u, 0x245378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245378u;
label_245378:
    // 0x245378: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_24537c:
    // 0x24537c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_245380:
    if (ctx->pc == 0x245380u) {
        ctx->pc = 0x245380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24537Cu;
        // 0x245380: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245384u;
        goto label_245384;
    }
    ctx->pc = 0x24537Cu;
    {
        const bool branch_taken_0x24537c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24537c) {
            ctx->pc = 0x245380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24537Cu;
            // 0x245380: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2453D4u;
            goto label_2453d4;
        }
    }
    ctx->pc = 0x245384u;
label_245384:
    // 0x245384: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245384u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245388:
    // 0x245388: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x245388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_24538c:
    // 0x24538c: 0x1e0f809  jalr        $t7
label_245390:
    if (ctx->pc == 0x245390u) {
        ctx->pc = 0x245394u;
        goto label_245394;
    }
    ctx->pc = 0x24538Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245394u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24538Cu, 0x245394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245394u;
label_245394:
    // 0x245394: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245398:
    // 0x245398: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24539c:
    // 0x24539c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x24539cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2453a0:
    // 0x2453a0: 0x40f809  jalr        $v0
label_2453a4:
    if (ctx->pc == 0x2453A4u) {
        ctx->pc = 0x2453A8u;
        goto label_2453a8;
    }
    ctx->pc = 0x2453A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2453A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2453A0u, 0x2453A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2453A8u;
label_2453a8:
    // 0x2453a8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2453ac:
    if (ctx->pc == 0x2453ACu) {
        ctx->pc = 0x2453ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2453A8u;
        // 0x2453ac: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2453B0u;
        goto label_2453b0;
    }
    ctx->pc = 0x2453A8u;
    {
        const bool branch_taken_0x2453a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2453a8) {
            ctx->pc = 0x2453ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2453A8u;
            // 0x2453ac: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2453D0u;
            goto label_2453d0;
        }
    }
    ctx->pc = 0x2453B0u;
label_2453b0:
    // 0x2453b0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2453b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2453b4:
    // 0x2453b4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2453b8:
    if (ctx->pc == 0x2453B8u) {
        ctx->pc = 0x2453B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2453B4u;
        // 0x2453b8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2453BCu;
        goto label_2453bc;
    }
    ctx->pc = 0x2453B4u;
    {
        const bool branch_taken_0x2453b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2453b4) {
            ctx->pc = 0x2453B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2453B4u;
            // 0x2453b8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2453D0u;
            goto label_2453d0;
        }
    }
    ctx->pc = 0x2453BCu;
label_2453bc:
    // 0x2453bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2453bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2453c0:
    // 0x2453c0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2453c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2453c4:
    // 0x2453c4: 0x1e0f809  jalr        $t7
label_2453c8:
    if (ctx->pc == 0x2453C8u) {
        ctx->pc = 0x2453CCu;
        goto label_2453cc;
    }
    ctx->pc = 0x2453C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2453CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2453C4u, 0x2453CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2453CCu;
label_2453cc:
    // 0x2453cc: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2453ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_2453d0:
    // 0x2453d0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2453d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2453d4:
    // 0x2453d4: 0x5480000c  bnel        $a0, $zero, . + 4 + (0xC << 2)
label_2453d8:
    if (ctx->pc == 0x2453D8u) {
        ctx->pc = 0x2453D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2453D4u;
        // 0x2453d8: 0x8c8e0000  lw          $t6, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2453DCu;
        goto label_2453dc;
    }
    ctx->pc = 0x2453D4u;
    {
        const bool branch_taken_0x2453d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2453d4) {
            ctx->pc = 0x2453D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2453D4u;
            // 0x2453d8: 0x8c8e0000  lw          $t6, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245408u;
            goto label_245408;
        }
    }
    ctx->pc = 0x2453DCu;
label_2453dc:
    // 0x2453dc: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2453dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_2453e0:
    // 0x2453e0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2453e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2453e4:
    // 0x2453e4: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x2453e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2453e8:
    // 0x2453e8: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x2453e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_2453ec:
    // 0x2453ec: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x2453ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2453f0:
    // 0x2453f0: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x2453f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_2453f4:
    // 0x2453f4: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x2453f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2453f8:
    // 0x2453f8: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x2453f8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_2453fc:
    // 0x2453fc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2453fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_245400:
    // 0x245400: 0x3e00008  jr          $ra
label_245404:
    if (ctx->pc == 0x245404u) {
        ctx->pc = 0x245404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245400u;
        // 0x245404: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245408u;
        goto label_245408;
    }
    ctx->pc = 0x245400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245400u;
        // 0x245404: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245408u;
label_245408:
    // 0x245408: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x245408u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_24540c:
    // 0x24540c: 0x1e0f809  jalr        $t7
label_245410:
    if (ctx->pc == 0x245410u) {
        ctx->pc = 0x245414u;
        goto label_245414;
    }
    ctx->pc = 0x24540Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245414u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24540Cu, 0x245414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245414u;
label_245414:
    // 0x245414: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x245414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
label_245418:
    // 0x245418: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x245418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_24541c:
    // 0x24541c: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x24541cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_245420:
    // 0x245420: 0xc05b906  jal         func_16E418
label_245424:
    if (ctx->pc == 0x245424u) {
        ctx->pc = 0x245424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245420u;
        // 0x245424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245428u;
        goto label_245428;
    }
    ctx->pc = 0x245420u;
    SET_GPR_U32(ctx, 31, 0x245428u);
    ctx->pc = 0x245424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245420u;
    // 0x245424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E418u, 0x245420u, 0x245428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245428u;
label_245428:
    // 0x245428: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x245428u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_24542c:
    // 0x24542c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x24542cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_245430:
    // 0x245430: 0xc08f07c  jal         func_23C1F0
label_245434:
    if (ctx->pc == 0x245434u) {
        ctx->pc = 0x245434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245430u;
        // 0x245434: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245438u;
        goto label_245438;
    }
    ctx->pc = 0x245430u;
    SET_GPR_U32(ctx, 31, 0x245438u);
    ctx->pc = 0x245434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245430u;
    // 0x245434: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x245430u, 0x245438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245438u;
label_245438:
    // 0x245438: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x245438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_24543c:
    // 0x24543c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24543cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_245440:
    // 0x245440: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x245440u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_245444:
    // 0x245444: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x245444u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_245448:
    // 0x245448: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x245448u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_24544c:
    // 0x24544c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x24544cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_245450:
    // 0x245450: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x245450u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_245454:
    // 0x245454: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x245454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_245458:
    // 0x245458: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x245458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24545c:
    // 0x24545c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x24545cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_245460:
    // 0x245460: 0x1c0f809  jalr        $t6
label_245464:
    if (ctx->pc == 0x245464u) {
        ctx->pc = 0x245464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245460u;
        // 0x245464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245468u;
        goto label_245468;
    }
    ctx->pc = 0x245460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x245468u);
        ctx->pc = 0x245464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245460u;
        // 0x245464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245460u, 0x245468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245468u;
label_245468:
    // 0x245468: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x245468u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_24546c:
    // 0x24546c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24546cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_245470:
    // 0x245470: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x245470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_245474:
    // 0x245474: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x245474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_245478:
    // 0x245478: 0x40f809  jalr        $v0
label_24547c:
    if (ctx->pc == 0x24547Cu) {
        ctx->pc = 0x24547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245478u;
        // 0x24547c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245480u;
        goto label_245480;
    }
    ctx->pc = 0x245478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245480u);
        ctx->pc = 0x24547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245478u;
        // 0x24547c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245478u, 0x245480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245480u;
label_245480:
    // 0x245480: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245484:
    // 0x245484: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_245488:
    if (ctx->pc == 0x245488u) {
        ctx->pc = 0x245488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245484u;
        // 0x245488: 0x8e2f003c  lw          $t7, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24548Cu;
        goto label_24548c;
    }
    ctx->pc = 0x245484u;
    {
        const bool branch_taken_0x245484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x245484) {
            ctx->pc = 0x245488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245484u;
            // 0x245488: 0x8e2f003c  lw          $t7, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2454DCu;
            goto label_2454dc;
        }
    }
    ctx->pc = 0x24548Cu;
label_24548c:
    // 0x24548c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24548cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245490:
    // 0x245490: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x245490u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_245494:
    // 0x245494: 0x1e0f809  jalr        $t7
label_245498:
    if (ctx->pc == 0x245498u) {
        ctx->pc = 0x24549Cu;
        goto label_24549c;
    }
    ctx->pc = 0x245494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24549Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245494u, 0x24549Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24549Cu;
label_24549c:
    // 0x24549c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x24549cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2454a0:
    // 0x2454a0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2454a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2454a4:
    // 0x2454a4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2454a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2454a8:
    // 0x2454a8: 0x40f809  jalr        $v0
label_2454ac:
    if (ctx->pc == 0x2454ACu) {
        ctx->pc = 0x2454B0u;
        goto label_2454b0;
    }
    ctx->pc = 0x2454A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2454B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2454A8u, 0x2454B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2454B0u;
label_2454b0:
    // 0x2454b0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2454b4:
    if (ctx->pc == 0x2454B4u) {
        ctx->pc = 0x2454B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2454B0u;
        // 0x2454b4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2454B8u;
        goto label_2454b8;
    }
    ctx->pc = 0x2454B0u;
    {
        const bool branch_taken_0x2454b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2454b0) {
            ctx->pc = 0x2454B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2454B0u;
            // 0x2454b4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2454D8u;
            goto label_2454d8;
        }
    }
    ctx->pc = 0x2454B8u;
label_2454b8:
    // 0x2454b8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2454b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2454bc:
    // 0x2454bc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2454c0:
    if (ctx->pc == 0x2454C0u) {
        ctx->pc = 0x2454C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2454BCu;
        // 0x2454c0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2454C4u;
        goto label_2454c4;
    }
    ctx->pc = 0x2454BCu;
    {
        const bool branch_taken_0x2454bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2454bc) {
            ctx->pc = 0x2454C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2454BCu;
            // 0x2454c0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2454D8u;
            goto label_2454d8;
        }
    }
    ctx->pc = 0x2454C4u;
label_2454c4:
    // 0x2454c4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2454c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2454c8:
    // 0x2454c8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2454c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2454cc:
    // 0x2454cc: 0x1e0f809  jalr        $t7
label_2454d0:
    if (ctx->pc == 0x2454D0u) {
        ctx->pc = 0x2454D4u;
        goto label_2454d4;
    }
    ctx->pc = 0x2454CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2454D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2454CCu, 0x2454D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2454D4u;
label_2454d4:
    // 0x2454d4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2454d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_2454d8:
    // 0x2454d8: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x2454d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_2454dc:
    // 0x2454dc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x2454dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2454e0:
    // 0x2454e0: 0xc08f07c  jal         func_23C1F0
label_2454e4:
    if (ctx->pc == 0x2454E4u) {
        ctx->pc = 0x2454E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2454E0u;
        // 0x2454e4: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2454E8u;
        goto label_2454e8;
    }
    ctx->pc = 0x2454E0u;
    SET_GPR_U32(ctx, 31, 0x2454E8u);
    ctx->pc = 0x2454E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2454E0u;
    // 0x2454e4: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2454E0u, 0x2454E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2454E8u;
label_2454e8:
    // 0x2454e8: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x2454e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2454ec:
    // 0x2454ec: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2454ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2454f0:
    // 0x2454f0: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x2454f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_2454f4:
    // 0x2454f4: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2454f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_2454f8:
    // 0x2454f8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x2454f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_2454fc:
    // 0x2454fc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2454fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_245500:
    // 0x245500: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x245500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_245504:
    // 0x245504: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x245504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_245508:
    // 0x245508: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x245508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24550c:
    // 0x24550c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x24550cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_245510:
    // 0x245510: 0x1c0f809  jalr        $t6
label_245514:
    if (ctx->pc == 0x245514u) {
        ctx->pc = 0x245514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245510u;
        // 0x245514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245518u;
        goto label_245518;
    }
    ctx->pc = 0x245510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x245518u);
        ctx->pc = 0x245514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245510u;
        // 0x245514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245510u, 0x245518u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245518u;
label_245518:
    // 0x245518: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x245518u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_24551c:
    // 0x24551c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24551cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_245520:
    // 0x245520: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x245520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_245524:
    // 0x245524: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x245524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_245528:
    // 0x245528: 0x40f809  jalr        $v0
label_24552c:
    if (ctx->pc == 0x24552Cu) {
        ctx->pc = 0x24552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245528u;
        // 0x24552c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245530u;
        goto label_245530;
    }
    ctx->pc = 0x245528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245530u);
        ctx->pc = 0x24552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245528u;
        // 0x24552c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245528u, 0x245530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245530u;
label_245530:
    // 0x245530: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245534:
    // 0x245534: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_245538:
    if (ctx->pc == 0x245538u) {
        ctx->pc = 0x245538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245534u;
        // 0x245538: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24553Cu;
        goto label_24553c;
    }
    ctx->pc = 0x245534u;
    {
        const bool branch_taken_0x245534 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x245534) {
            ctx->pc = 0x245538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245534u;
            // 0x245538: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24558Cu;
            goto label_24558c;
        }
    }
    ctx->pc = 0x24553Cu;
label_24553c:
    // 0x24553c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24553cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245540:
    // 0x245540: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x245540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_245544:
    // 0x245544: 0x1e0f809  jalr        $t7
label_245548:
    if (ctx->pc == 0x245548u) {
        ctx->pc = 0x24554Cu;
        goto label_24554c;
    }
    ctx->pc = 0x245544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24554Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245544u, 0x24554Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24554Cu;
label_24554c:
    // 0x24554c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x24554cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245550:
    // 0x245550: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245554:
    // 0x245554: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x245554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_245558:
    // 0x245558: 0x40f809  jalr        $v0
label_24555c:
    if (ctx->pc == 0x24555Cu) {
        ctx->pc = 0x245560u;
        goto label_245560;
    }
    ctx->pc = 0x245558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245560u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245558u, 0x245560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245560u;
label_245560:
    // 0x245560: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_245564:
    if (ctx->pc == 0x245564u) {
        ctx->pc = 0x245564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245560u;
        // 0x245564: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245568u;
        goto label_245568;
    }
    ctx->pc = 0x245560u;
    {
        const bool branch_taken_0x245560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245560) {
            ctx->pc = 0x245564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245560u;
            // 0x245564: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245588u;
            goto label_245588;
        }
    }
    ctx->pc = 0x245568u;
label_245568:
    // 0x245568: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_24556c:
    // 0x24556c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_245570:
    if (ctx->pc == 0x245570u) {
        ctx->pc = 0x245570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24556Cu;
        // 0x245570: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245574u;
        goto label_245574;
    }
    ctx->pc = 0x24556Cu;
    {
        const bool branch_taken_0x24556c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24556c) {
            ctx->pc = 0x245570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24556Cu;
            // 0x245570: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245588u;
            goto label_245588;
        }
    }
    ctx->pc = 0x245574u;
label_245574:
    // 0x245574: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245574u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245578:
    // 0x245578: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x245578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_24557c:
    // 0x24557c: 0x1e0f809  jalr        $t7
label_245580:
    if (ctx->pc == 0x245580u) {
        ctx->pc = 0x245584u;
        goto label_245584;
    }
    ctx->pc = 0x24557Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245584u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24557Cu, 0x245584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245584u;
label_245584:
    // 0x245584: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x245584u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_245588:
    // 0x245588: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x245588u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_24558c:
    // 0x24558c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x24558cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_245590:
    // 0x245590: 0x1080ff94  beqz        $a0, . + 4 + (-0x6C << 2)
label_245594:
    if (ctx->pc == 0x245594u) {
        ctx->pc = 0x245594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245590u;
        // 0x245594: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245598u;
        goto label_245598;
    }
    ctx->pc = 0x245590u;
    {
        const bool branch_taken_0x245590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x245594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245590u;
        // 0x245594: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245590) {
            ctx->pc = 0x2453E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2453e4;
        }
    }
    ctx->pc = 0x245598u;
label_245598:
    // 0x245598: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245598u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24559c:
    // 0x24559c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x24559cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2455a0:
    // 0x2455a0: 0x1e0f809  jalr        $t7
label_2455a4:
    if (ctx->pc == 0x2455A4u) {
        ctx->pc = 0x2455A8u;
        goto label_2455a8;
    }
    ctx->pc = 0x2455A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2455A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2455A0u, 0x2455A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2455A8u;
label_2455a8:
    // 0x2455a8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2455a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2455ac:
    // 0x2455ac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2455acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2455b0:
    // 0x2455b0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2455b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2455b4:
    // 0x2455b4: 0x40f809  jalr        $v0
label_2455b8:
    if (ctx->pc == 0x2455B8u) {
        ctx->pc = 0x2455BCu;
        goto label_2455bc;
    }
    ctx->pc = 0x2455B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2455BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2455B4u, 0x2455BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2455BCu;
label_2455bc:
    // 0x2455bc: 0x5440ff88  bnel        $v0, $zero, . + 4 + (-0x78 << 2)
label_2455c0:
    if (ctx->pc == 0x2455C0u) {
        ctx->pc = 0x2455C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2455BCu;
        // 0x2455c0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2455C4u;
        goto label_2455c4;
    }
    ctx->pc = 0x2455BCu;
    {
        const bool branch_taken_0x2455bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2455bc) {
            ctx->pc = 0x2455C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2455BCu;
            // 0x2455c0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2453E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2453e0;
        }
    }
    ctx->pc = 0x2455C4u;
label_2455c4:
    // 0x2455c4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2455c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2455c8:
    // 0x2455c8: 0x5080ff85  beql        $a0, $zero, . + 4 + (-0x7B << 2)
label_2455cc:
    if (ctx->pc == 0x2455CCu) {
        ctx->pc = 0x2455CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2455C8u;
        // 0x2455cc: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2455D0u;
        goto label_2455d0;
    }
    ctx->pc = 0x2455C8u;
    {
        const bool branch_taken_0x2455c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2455c8) {
            ctx->pc = 0x2455CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2455C8u;
            // 0x2455cc: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2453E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2453e0;
        }
    }
    ctx->pc = 0x2455D0u;
label_2455d0:
    // 0x2455d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2455d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2455d4:
    // 0x2455d4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2455d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2455d8:
    // 0x2455d8: 0x1e0f809  jalr        $t7
label_2455dc:
    if (ctx->pc == 0x2455DCu) {
        ctx->pc = 0x2455E0u;
        goto label_2455e0;
    }
    ctx->pc = 0x2455D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2455E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2455D8u, 0x2455E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2455E0u;
label_2455e0:
    // 0x2455e0: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
label_2455e4:
    if (ctx->pc == 0x2455E4u) {
        ctx->pc = 0x2455E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2455E0u;
        // 0x2455e4: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2455E8u;
        goto label_fallthrough_0x2455e0;
    }
    ctx->pc = 0x2455E0u;
    {
        const bool branch_taken_0x2455e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2455E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2455E0u;
        // 0x2455e4: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2455e0) {
            ctx->pc = 0x2453E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2453e0;
        }
    }
label_fallthrough_0x2455e0:
    ctx->pc = 0x2455E8u;
}
