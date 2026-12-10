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

// Function: sub_001241E0
// Address: 0x1241e0 - 0x124410
void sub_001241E0_0x1241e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001241E0_0x1241e0");
#endif

    switch (ctx->pc) {
        case 0x1241e0u: goto label_1241e0;
        case 0x1241e4u: goto label_1241e4;
        case 0x1241e8u: goto label_1241e8;
        case 0x1241ecu: goto label_1241ec;
        case 0x1241f0u: goto label_1241f0;
        case 0x1241f4u: goto label_1241f4;
        case 0x1241f8u: goto label_1241f8;
        case 0x1241fcu: goto label_1241fc;
        case 0x124200u: goto label_124200;
        case 0x124204u: goto label_124204;
        case 0x124208u: goto label_124208;
        case 0x12420cu: goto label_12420c;
        case 0x124210u: goto label_124210;
        case 0x124214u: goto label_124214;
        case 0x124218u: goto label_124218;
        case 0x12421cu: goto label_12421c;
        case 0x124220u: goto label_124220;
        case 0x124224u: goto label_124224;
        case 0x124228u: goto label_124228;
        case 0x12422cu: goto label_12422c;
        case 0x124230u: goto label_124230;
        case 0x124234u: goto label_124234;
        case 0x124238u: goto label_124238;
        case 0x12423cu: goto label_12423c;
        case 0x124240u: goto label_124240;
        case 0x124244u: goto label_124244;
        case 0x124248u: goto label_124248;
        case 0x12424cu: goto label_12424c;
        case 0x124250u: goto label_124250;
        case 0x124254u: goto label_124254;
        case 0x124258u: goto label_124258;
        case 0x12425cu: goto label_12425c;
        case 0x124260u: goto label_124260;
        case 0x124264u: goto label_124264;
        case 0x124268u: goto label_124268;
        case 0x12426cu: goto label_12426c;
        case 0x124270u: goto label_124270;
        case 0x124274u: goto label_124274;
        case 0x124278u: goto label_124278;
        case 0x12427cu: goto label_12427c;
        case 0x124280u: goto label_124280;
        case 0x124284u: goto label_124284;
        case 0x124288u: goto label_124288;
        case 0x12428cu: goto label_12428c;
        case 0x124290u: goto label_124290;
        case 0x124294u: goto label_124294;
        case 0x124298u: goto label_124298;
        case 0x12429cu: goto label_12429c;
        case 0x1242a0u: goto label_1242a0;
        case 0x1242a4u: goto label_1242a4;
        case 0x1242a8u: goto label_1242a8;
        case 0x1242acu: goto label_1242ac;
        case 0x1242b0u: goto label_1242b0;
        case 0x1242b4u: goto label_1242b4;
        case 0x1242b8u: goto label_1242b8;
        case 0x1242bcu: goto label_1242bc;
        case 0x1242c0u: goto label_1242c0;
        case 0x1242c4u: goto label_1242c4;
        case 0x1242c8u: goto label_1242c8;
        case 0x1242ccu: goto label_1242cc;
        case 0x1242d0u: goto label_1242d0;
        case 0x1242d4u: goto label_1242d4;
        case 0x1242d8u: goto label_1242d8;
        case 0x1242dcu: goto label_1242dc;
        case 0x1242e0u: goto label_1242e0;
        case 0x1242e4u: goto label_1242e4;
        case 0x1242e8u: goto label_1242e8;
        case 0x1242ecu: goto label_1242ec;
        case 0x1242f0u: goto label_1242f0;
        case 0x1242f4u: goto label_1242f4;
        case 0x1242f8u: goto label_1242f8;
        case 0x1242fcu: goto label_1242fc;
        case 0x124300u: goto label_124300;
        case 0x124304u: goto label_124304;
        case 0x124308u: goto label_124308;
        case 0x12430cu: goto label_12430c;
        case 0x124310u: goto label_124310;
        case 0x124314u: goto label_124314;
        case 0x124318u: goto label_124318;
        case 0x12431cu: goto label_12431c;
        case 0x124320u: goto label_124320;
        case 0x124324u: goto label_124324;
        case 0x124328u: goto label_124328;
        case 0x12432cu: goto label_12432c;
        case 0x124330u: goto label_124330;
        case 0x124334u: goto label_124334;
        case 0x124338u: goto label_124338;
        case 0x12433cu: goto label_12433c;
        case 0x124340u: goto label_124340;
        case 0x124344u: goto label_124344;
        case 0x124348u: goto label_124348;
        case 0x12434cu: goto label_12434c;
        case 0x124350u: goto label_124350;
        case 0x124354u: goto label_124354;
        case 0x124358u: goto label_124358;
        case 0x12435cu: goto label_12435c;
        case 0x124360u: goto label_124360;
        case 0x124364u: goto label_124364;
        case 0x124368u: goto label_124368;
        case 0x12436cu: goto label_12436c;
        case 0x124370u: goto label_124370;
        case 0x124374u: goto label_124374;
        case 0x124378u: goto label_124378;
        case 0x12437cu: goto label_12437c;
        case 0x124380u: goto label_124380;
        case 0x124384u: goto label_124384;
        case 0x124388u: goto label_124388;
        case 0x12438cu: goto label_12438c;
        case 0x124390u: goto label_124390;
        case 0x124394u: goto label_124394;
        case 0x124398u: goto label_124398;
        case 0x12439cu: goto label_12439c;
        case 0x1243a0u: goto label_1243a0;
        case 0x1243a4u: goto label_1243a4;
        case 0x1243a8u: goto label_1243a8;
        case 0x1243acu: goto label_1243ac;
        case 0x1243b0u: goto label_1243b0;
        case 0x1243b4u: goto label_1243b4;
        case 0x1243b8u: goto label_1243b8;
        case 0x1243bcu: goto label_1243bc;
        case 0x1243c0u: goto label_1243c0;
        case 0x1243c4u: goto label_1243c4;
        case 0x1243c8u: goto label_1243c8;
        case 0x1243ccu: goto label_1243cc;
        case 0x1243d0u: goto label_1243d0;
        case 0x1243d4u: goto label_1243d4;
        case 0x1243d8u: goto label_1243d8;
        case 0x1243dcu: goto label_1243dc;
        case 0x1243e0u: goto label_1243e0;
        case 0x1243e4u: goto label_1243e4;
        case 0x1243e8u: goto label_1243e8;
        case 0x1243ecu: goto label_1243ec;
        case 0x1243f0u: goto label_1243f0;
        case 0x1243f4u: goto label_1243f4;
        case 0x1243f8u: goto label_1243f8;
        case 0x1243fcu: goto label_1243fc;
        case 0x124400u: goto label_124400;
        case 0x124404u: goto label_124404;
        case 0x124408u: goto label_124408;
        case 0x12440cu: goto label_12440c;
        default: break;
    }

    ctx->pc = 0x1241e0u;

label_1241e0:
    // 0x1241e0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1241e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_1241e4:
    // 0x1241e4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1241e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_1241e8:
    // 0x1241e8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1241e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_1241ec:
    // 0x1241ec: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1241ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_1241f0:
    // 0x1241f0: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x1241f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1241f4:
    // 0x1241f4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1241f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_1241f8:
    // 0x1241f8: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x1241f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1241fc:
    // 0x1241fc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1241fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_124200:
    // 0x124200: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x124200u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_124204:
    // 0x124204: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x124204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_124208:
    // 0x124208: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x124208u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12420c:
    // 0x12420c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x12420cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_124210:
    // 0x124210: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x124210u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_124214:
    // 0x124214: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x124214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_124218:
    // 0x124218: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x124218u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_12421c:
    // 0x12421c: 0x8fb200c0  lw          $s2, 0xC0($sp)
    ctx->pc = 0x12421cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_124220:
    // 0x124220: 0x24050120  addiu       $a1, $zero, 0x120
    ctx->pc = 0x124220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
label_124224:
    // 0x124224: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x124224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_124228:
    // 0x124228: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x124228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_12422c:
    // 0x12422c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12422cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_124230:
    // 0x124230: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x124230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_124234:
    // 0x124234: 0xafa000bc  sw          $zero, 0xBC($sp)
    ctx->pc = 0x124234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
label_124238:
    // 0x124238: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x124238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_12423c:
    // 0x12423c: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x12423cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_124240:
    // 0x124240: 0x40f809  jalr        $v0
label_124244:
    if (ctx->pc == 0x124244u) {
        ctx->pc = 0x124244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124240u;
        // 0x124244: 0xafaa00b8  sw          $t2, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124248u;
        goto label_124248;
    }
    ctx->pc = 0x124240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x124248u);
        ctx->pc = 0x124244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124240u;
        // 0x124244: 0xafaa00b8  sw          $t2, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124240u, 0x124248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x124248u;
label_124248:
    // 0x124248: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_12424c:
    if (ctx->pc == 0x12424Cu) {
        ctx->pc = 0x12424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124248u;
        // 0x12424c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124250u;
        goto label_124250;
    }
    ctx->pc = 0x124248u;
    {
        const bool branch_taken_0x124248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124248u;
        // 0x12424c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124248) {
            ctx->pc = 0x1242D4u;
            goto label_1242d4;
        }
    }
    ctx->pc = 0x124250u;
label_124250:
    // 0x124250: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x124250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
label_124254:
    // 0x124254: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x124254u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
label_124258:
    // 0x124258: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x124258u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
label_12425c:
    // 0x12425c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x12425cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
label_124260:
    // 0x124260: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x124260u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_124264:
    // 0x124264: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x124264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_124268:
    // 0x124268: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x124268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_12426c:
    // 0x12426c: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x12426cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
label_124270:
    // 0x124270: 0x24e785d0  addiu       $a3, $a3, -0x7A30
    ctx->pc = 0x124270u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936016));
label_124274:
    // 0x124274: 0x25088650  addiu       $t0, $t0, -0x79B0
    ctx->pc = 0x124274u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294936144));
label_124278:
    // 0x124278: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x124278u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_12427c:
    // 0x12427c: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x12427cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_124280:
    // 0x124280: 0xc04914c  jal         func_124530
label_124284:
    if (ctx->pc == 0x124284u) {
        ctx->pc = 0x124284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124280u;
        // 0x124284: 0xffb00008  sd          $s0, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124288u;
        goto label_124288;
    }
    ctx->pc = 0x124280u;
    SET_GPR_U32(ctx, 31, 0x124288u);
    ctx->pc = 0x124284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124280u;
    // 0x124284: 0xffb00008  sd          $s0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124530u, 0x124280u, 0x124288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124288u;
label_124288:
    // 0x124288: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x124288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_12428c:
    // 0x12428c: 0x52200013  beql        $s1, $zero, . + 4 + (0x13 << 2)
label_124290:
    if (ctx->pc == 0x124290u) {
        ctx->pc = 0x124290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12428Cu;
        // 0x124290: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124294u;
        goto label_124294;
    }
    ctx->pc = 0x12428Cu;
    {
        const bool branch_taken_0x12428c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x12428c) {
            ctx->pc = 0x124290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12428Cu;
            // 0x124290: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1242DCu;
            goto label_1242dc;
        }
    }
    ctx->pc = 0x124294u;
label_124294:
    // 0x124294: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x124294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_124298:
    // 0x124298: 0x12230037  beq         $s1, $v1, . + 4 + (0x37 << 2)
label_12429c:
    if (ctx->pc == 0x12429Cu) {
        ctx->pc = 0x1242A0u;
        goto label_1242a0;
    }
    ctx->pc = 0x124298u;
    {
        const bool branch_taken_0x124298 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x124298) {
            ctx->pc = 0x124378u;
            goto label_124378;
        }
    }
    ctx->pc = 0x1242A0u;
label_1242a0:
    // 0x1242a0: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x1242a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_1242a4:
    // 0x1242a4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
label_1242a8:
    if (ctx->pc == 0x1242A8u) {
        ctx->pc = 0x1242ACu;
        goto label_1242ac;
    }
    ctx->pc = 0x1242A4u;
    {
        const bool branch_taken_0x1242a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1242a4) {
            ctx->pc = 0x1242BCu;
            goto label_1242bc;
        }
    }
    ctx->pc = 0x1242ACu;
label_1242ac:
    // 0x1242ac: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1242acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_1242b0:
    // 0x1242b0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x1242b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1242b4:
    // 0x1242b4: 0x244287d0  addiu       $v0, $v0, -0x7830
    ctx->pc = 0x1242b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936528));
label_1242b8:
    // 0x1242b8: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x1242b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_1242bc:
    // 0x1242bc: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x1242bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_1242c0:
    // 0x1242c0: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x1242c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_1242c4:
    // 0x1242c4: 0x40f809  jalr        $v0
label_1242c8:
    if (ctx->pc == 0x1242C8u) {
        ctx->pc = 0x1242C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242C4u;
        // 0x1242c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1242CCu;
        goto label_1242cc;
    }
    ctx->pc = 0x1242C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1242CCu);
        ctx->pc = 0x1242C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242C4u;
        // 0x1242c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1242C4u, 0x1242CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1242CCu;
label_1242cc:
    // 0x1242cc: 0x10000042  b           . + 4 + (0x42 << 2)
label_1242d0:
    if (ctx->pc == 0x1242D0u) {
        ctx->pc = 0x1242D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242CCu;
        // 0x1242d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1242D4u;
        goto label_1242d4;
    }
    ctx->pc = 0x1242CCu;
    {
        const bool branch_taken_0x1242cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1242D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242CCu;
        // 0x1242d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1242cc) {
            ctx->pc = 0x1243D8u;
            goto label_1243d8;
        }
    }
    ctx->pc = 0x1242D4u;
label_1242d4:
    // 0x1242d4: 0x10000040  b           . + 4 + (0x40 << 2)
label_1242d8:
    if (ctx->pc == 0x1242D8u) {
        ctx->pc = 0x1242D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242D4u;
        // 0x1242d8: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1242DCu;
        goto label_1242dc;
    }
    ctx->pc = 0x1242D4u;
    {
        const bool branch_taken_0x1242d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1242D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242D4u;
        // 0x1242d8: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1242d4) {
            ctx->pc = 0x1243D8u;
            goto label_1243d8;
        }
    }
    ctx->pc = 0x1242DCu;
label_1242dc:
    // 0x1242dc: 0x1040ffed  beqz        $v0, . + 4 + (-0x13 << 2)
label_1242e0:
    if (ctx->pc == 0x1242E0u) {
        ctx->pc = 0x1242E4u;
        goto label_1242e4;
    }
    ctx->pc = 0x1242DCu;
    {
        const bool branch_taken_0x1242dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1242dc) {
            ctx->pc = 0x124294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124294;
        }
    }
    ctx->pc = 0x1242E4u;
label_1242e4:
    // 0x1242e4: 0x8fa900b8  lw          $t1, 0xB8($sp)
    ctx->pc = 0x1242e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_1242e8:
    // 0x1242e8: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x1242e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
label_1242ec:
    // 0x1242ec: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1242ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
label_1242f0:
    // 0x1242f0: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x1242f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
label_1242f4:
    // 0x1242f4: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x1242f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_1242f8:
    // 0x1242f8: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x1242f8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
label_1242fc:
    // 0x1242fc: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1242fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_124300:
    // 0x124300: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x124300u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_124304:
    // 0x124304: 0x2822021  addu        $a0, $s4, $v0
    ctx->pc = 0x124304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_124308:
    // 0x124308: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x124308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12430c:
    // 0x12430c: 0x24e786d0  addiu       $a3, $a3, -0x7930
    ctx->pc = 0x12430cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936272));
label_124310:
    // 0x124310: 0x25088750  addiu       $t0, $t0, -0x78B0
    ctx->pc = 0x124310u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294936400));
label_124314:
    // 0x124314: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x124314u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_124318:
    // 0x124318: 0xc04914c  jal         func_124530
label_12431c:
    if (ctx->pc == 0x12431Cu) {
        ctx->pc = 0x12431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124318u;
        // 0x12431c: 0xffb00008  sd          $s0, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124320u;
        goto label_124320;
    }
    ctx->pc = 0x124318u;
    SET_GPR_U32(ctx, 31, 0x124320u);
    ctx->pc = 0x12431Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124318u;
    // 0x12431c: 0xffb00008  sd          $s0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124530u, 0x124318u, 0x124320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124320u;
label_124320:
    // 0x124320: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x124320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_124324:
    // 0x124324: 0x52200018  beql        $s1, $zero, . + 4 + (0x18 << 2)
label_124328:
    if (ctx->pc == 0x124328u) {
        ctx->pc = 0x124328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124324u;
        // 0x124328: 0x8ec20000  lw          $v0, 0x0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12432Cu;
        goto label_12432c;
    }
    ctx->pc = 0x124324u;
    {
        const bool branch_taken_0x124324 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x124324) {
            ctx->pc = 0x124328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124324u;
            // 0x124328: 0x8ec20000  lw          $v0, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124388u;
            goto label_124388;
        }
    }
    ctx->pc = 0x12432Cu;
label_12432c:
    // 0x12432c: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x12432cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_124330:
    // 0x124330: 0x12230020  beq         $s1, $v1, . + 4 + (0x20 << 2)
label_124334:
    if (ctx->pc == 0x124334u) {
        ctx->pc = 0x124338u;
        goto label_124338;
    }
    ctx->pc = 0x124330u;
    {
        const bool branch_taken_0x124330 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x124330) {
            ctx->pc = 0x1243B4u;
            goto label_1243b4;
        }
    }
    ctx->pc = 0x124338u;
label_124338:
    // 0x124338: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x124338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_12433c:
    // 0x12433c: 0x12220021  beq         $s1, $v0, . + 4 + (0x21 << 2)
label_124340:
    if (ctx->pc == 0x124340u) {
        ctx->pc = 0x124344u;
        goto label_124344;
    }
    ctx->pc = 0x12433Cu;
    {
        const bool branch_taken_0x12433c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x12433c) {
            ctx->pc = 0x1243C4u;
            goto label_1243c4;
        }
    }
    ctx->pc = 0x124344u;
label_124344:
    // 0x124344: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x124344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_124348:
    // 0x124348: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
label_12434c:
    if (ctx->pc == 0x12434Cu) {
        ctx->pc = 0x124350u;
        goto label_124350;
    }
    ctx->pc = 0x124348u;
    {
        const bool branch_taken_0x124348 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x124348) {
            ctx->pc = 0x124360u;
            goto label_124360;
        }
    }
    ctx->pc = 0x124350u;
label_124350:
    // 0x124350: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x124350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_124354:
    // 0x124354: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x124354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_124358:
    // 0x124358: 0x244287f0  addiu       $v0, $v0, -0x7810
    ctx->pc = 0x124358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936560));
label_12435c:
    // 0x12435c: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x12435cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_124360:
    // 0x124360: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x124360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_124364:
    // 0x124364: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x124364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_124368:
    // 0x124368: 0x40f809  jalr        $v0
label_12436c:
    if (ctx->pc == 0x12436Cu) {
        ctx->pc = 0x12436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124368u;
        // 0x12436c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124370u;
        goto label_124370;
    }
    ctx->pc = 0x124368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x124370u);
        ctx->pc = 0x12436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124368u;
        // 0x12436c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124368u, 0x124370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x124370u;
label_124370:
    // 0x124370: 0x10000019  b           . + 4 + (0x19 << 2)
label_124374:
    if (ctx->pc == 0x124374u) {
        ctx->pc = 0x124374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124370u;
        // 0x124374: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124378u;
        goto label_124378;
    }
    ctx->pc = 0x124370u;
    {
        const bool branch_taken_0x124370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124370u;
        // 0x124374: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124370) {
            ctx->pc = 0x1243D8u;
            goto label_1243d8;
        }
    }
    ctx->pc = 0x124378u;
label_124378:
    // 0x124378: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x124378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_12437c:
    // 0x12437c: 0x24428820  addiu       $v0, $v0, -0x77E0
    ctx->pc = 0x12437cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936608));
label_124380:
    // 0x124380: 0x1000ffce  b           . + 4 + (-0x32 << 2)
label_124384:
    if (ctx->pc == 0x124384u) {
        ctx->pc = 0x124384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124380u;
        // 0x124384: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124388u;
        goto label_124388;
    }
    ctx->pc = 0x124380u;
    {
        const bool branch_taken_0x124380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124380u;
        // 0x124384: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124380) {
            ctx->pc = 0x1242BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1242bc;
        }
    }
    ctx->pc = 0x124388u;
label_124388:
    // 0x124388: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_12438c:
    if (ctx->pc == 0x12438Cu) {
        ctx->pc = 0x124390u;
        goto label_124390;
    }
    ctx->pc = 0x124388u;
    {
        const bool branch_taken_0x124388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124388) {
            ctx->pc = 0x12439Cu;
            goto label_12439c;
        }
    }
    ctx->pc = 0x124390u;
label_124390:
    // 0x124390: 0x2ea10102  sltiu       $at, $s5, 0x102
    ctx->pc = 0x124390u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)258) ? 1 : 0);
label_124394:
    // 0x124394: 0x1020ffe5  beqz        $at, . + 4 + (-0x1B << 2)
label_124398:
    if (ctx->pc == 0x124398u) {
        ctx->pc = 0x12439Cu;
        goto label_12439c;
    }
    ctx->pc = 0x124394u;
    {
        const bool branch_taken_0x124394 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x124394) {
            ctx->pc = 0x12432Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12432c;
        }
    }
    ctx->pc = 0x12439Cu;
label_12439c:
    // 0x12439c: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x12439cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_1243a0:
    // 0x1243a0: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x1243a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_1243a4:
    // 0x1243a4: 0x40f809  jalr        $v0
label_1243a8:
    if (ctx->pc == 0x1243A8u) {
        ctx->pc = 0x1243A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243A4u;
        // 0x1243a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1243ACu;
        goto label_1243ac;
    }
    ctx->pc = 0x1243A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1243ACu);
        ctx->pc = 0x1243A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243A4u;
        // 0x1243a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1243A4u, 0x1243ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1243ACu;
label_1243ac:
    // 0x1243ac: 0x1000000a  b           . + 4 + (0xA << 2)
label_1243b0:
    if (ctx->pc == 0x1243B0u) {
        ctx->pc = 0x1243B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243ACu;
        // 0x1243b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1243B4u;
        goto label_1243b4;
    }
    ctx->pc = 0x1243ACu;
    {
        const bool branch_taken_0x1243ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1243B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243ACu;
        // 0x1243b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1243ac) {
            ctx->pc = 0x1243D8u;
            goto label_1243d8;
        }
    }
    ctx->pc = 0x1243B4u;
label_1243b4:
    // 0x1243b4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1243b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_1243b8:
    // 0x1243b8: 0x24428850  addiu       $v0, $v0, -0x77B0
    ctx->pc = 0x1243b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936656));
label_1243bc:
    // 0x1243bc: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_1243c0:
    if (ctx->pc == 0x1243C0u) {
        ctx->pc = 0x1243C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243BCu;
        // 0x1243c0: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1243C4u;
        goto label_1243c4;
    }
    ctx->pc = 0x1243BCu;
    {
        const bool branch_taken_0x1243bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1243C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243BCu;
        // 0x1243c0: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1243bc) {
            ctx->pc = 0x124360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124360;
        }
    }
    ctx->pc = 0x1243C4u;
label_1243c4:
    // 0x1243c4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1243c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_1243c8:
    // 0x1243c8: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x1243c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1243cc:
    // 0x1243cc: 0x24428870  addiu       $v0, $v0, -0x7790
    ctx->pc = 0x1243ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936688));
label_1243d0:
    // 0x1243d0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_1243d4:
    if (ctx->pc == 0x1243D4u) {
        ctx->pc = 0x1243D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243D0u;
        // 0x1243d4: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1243D8u;
        goto label_1243d8;
    }
    ctx->pc = 0x1243D0u;
    {
        const bool branch_taken_0x1243d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1243D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243D0u;
        // 0x1243d4: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1243d0) {
            ctx->pc = 0x124360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124360;
        }
    }
    ctx->pc = 0x1243D8u;
label_1243d8:
    // 0x1243d8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1243d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1243dc:
    // 0x1243dc: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1243dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1243e0:
    // 0x1243e0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1243e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1243e4:
    // 0x1243e4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1243e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1243e8:
    // 0x1243e8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1243e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1243ec:
    // 0x1243ec: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1243ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1243f0:
    // 0x1243f0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1243f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1243f4:
    // 0x1243f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1243f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1243f8:
    // 0x1243f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1243f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1243fc:
    // 0x1243fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1243fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_124400:
    // 0x124400: 0x3e00008  jr          $ra
label_124404:
    if (ctx->pc == 0x124404u) {
        ctx->pc = 0x124404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124400u;
        // 0x124404: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124408u;
        goto label_124408;
    }
    ctx->pc = 0x124400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124400u;
        // 0x124404: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124408u;
label_124408:
    // 0x124408: 0x0  nop
    ctx->pc = 0x124408u;
    // NOP
label_12440c:
    // 0x12440c: 0x0  nop
    ctx->pc = 0x12440cu;
    // NOP
    ctx->pc = 0x124410u;
}
