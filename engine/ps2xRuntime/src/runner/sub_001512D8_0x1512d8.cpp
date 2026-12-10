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

// Function: sub_001512D8
// Address: 0x1512d8 - 0x1514d0
void sub_001512D8_0x1512d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001512D8_0x1512d8");
#endif

    switch (ctx->pc) {
        case 0x1512d8u: goto label_1512d8;
        case 0x1512dcu: goto label_1512dc;
        case 0x1512e0u: goto label_1512e0;
        case 0x1512e4u: goto label_1512e4;
        case 0x1512e8u: goto label_1512e8;
        case 0x1512ecu: goto label_1512ec;
        case 0x1512f0u: goto label_1512f0;
        case 0x1512f4u: goto label_1512f4;
        case 0x1512f8u: goto label_1512f8;
        case 0x1512fcu: goto label_1512fc;
        case 0x151300u: goto label_151300;
        case 0x151304u: goto label_151304;
        case 0x151308u: goto label_151308;
        case 0x15130cu: goto label_15130c;
        case 0x151310u: goto label_151310;
        case 0x151314u: goto label_151314;
        case 0x151318u: goto label_151318;
        case 0x15131cu: goto label_15131c;
        case 0x151320u: goto label_151320;
        case 0x151324u: goto label_151324;
        case 0x151328u: goto label_151328;
        case 0x15132cu: goto label_15132c;
        case 0x151330u: goto label_151330;
        case 0x151334u: goto label_151334;
        case 0x151338u: goto label_151338;
        case 0x15133cu: goto label_15133c;
        case 0x151340u: goto label_151340;
        case 0x151344u: goto label_151344;
        case 0x151348u: goto label_151348;
        case 0x15134cu: goto label_15134c;
        case 0x151350u: goto label_151350;
        case 0x151354u: goto label_151354;
        case 0x151358u: goto label_151358;
        case 0x15135cu: goto label_15135c;
        case 0x151360u: goto label_151360;
        case 0x151364u: goto label_151364;
        case 0x151368u: goto label_151368;
        case 0x15136cu: goto label_15136c;
        case 0x151370u: goto label_151370;
        case 0x151374u: goto label_151374;
        case 0x151378u: goto label_151378;
        case 0x15137cu: goto label_15137c;
        case 0x151380u: goto label_151380;
        case 0x151384u: goto label_151384;
        case 0x151388u: goto label_151388;
        case 0x15138cu: goto label_15138c;
        case 0x151390u: goto label_151390;
        case 0x151394u: goto label_151394;
        case 0x151398u: goto label_151398;
        case 0x15139cu: goto label_15139c;
        case 0x1513a0u: goto label_1513a0;
        case 0x1513a4u: goto label_1513a4;
        case 0x1513a8u: goto label_1513a8;
        case 0x1513acu: goto label_1513ac;
        case 0x1513b0u: goto label_1513b0;
        case 0x1513b4u: goto label_1513b4;
        case 0x1513b8u: goto label_1513b8;
        case 0x1513bcu: goto label_1513bc;
        case 0x1513c0u: goto label_1513c0;
        case 0x1513c4u: goto label_1513c4;
        case 0x1513c8u: goto label_1513c8;
        case 0x1513ccu: goto label_1513cc;
        case 0x1513d0u: goto label_1513d0;
        case 0x1513d4u: goto label_1513d4;
        case 0x1513d8u: goto label_1513d8;
        case 0x1513dcu: goto label_1513dc;
        case 0x1513e0u: goto label_1513e0;
        case 0x1513e4u: goto label_1513e4;
        case 0x1513e8u: goto label_1513e8;
        case 0x1513ecu: goto label_1513ec;
        case 0x1513f0u: goto label_1513f0;
        case 0x1513f4u: goto label_1513f4;
        case 0x1513f8u: goto label_1513f8;
        case 0x1513fcu: goto label_1513fc;
        case 0x151400u: goto label_151400;
        case 0x151404u: goto label_151404;
        case 0x151408u: goto label_151408;
        case 0x15140cu: goto label_15140c;
        case 0x151410u: goto label_151410;
        case 0x151414u: goto label_151414;
        case 0x151418u: goto label_151418;
        case 0x15141cu: goto label_15141c;
        case 0x151420u: goto label_151420;
        case 0x151424u: goto label_151424;
        case 0x151428u: goto label_151428;
        case 0x15142cu: goto label_15142c;
        case 0x151430u: goto label_151430;
        case 0x151434u: goto label_151434;
        case 0x151438u: goto label_151438;
        case 0x15143cu: goto label_15143c;
        case 0x151440u: goto label_151440;
        case 0x151444u: goto label_151444;
        case 0x151448u: goto label_151448;
        case 0x15144cu: goto label_15144c;
        case 0x151450u: goto label_151450;
        case 0x151454u: goto label_151454;
        case 0x151458u: goto label_151458;
        case 0x15145cu: goto label_15145c;
        case 0x151460u: goto label_151460;
        case 0x151464u: goto label_151464;
        case 0x151468u: goto label_151468;
        case 0x15146cu: goto label_15146c;
        case 0x151470u: goto label_151470;
        case 0x151474u: goto label_151474;
        case 0x151478u: goto label_151478;
        case 0x15147cu: goto label_15147c;
        case 0x151480u: goto label_151480;
        case 0x151484u: goto label_151484;
        case 0x151488u: goto label_151488;
        case 0x15148cu: goto label_15148c;
        case 0x151490u: goto label_151490;
        case 0x151494u: goto label_151494;
        case 0x151498u: goto label_151498;
        case 0x15149cu: goto label_15149c;
        case 0x1514a0u: goto label_1514a0;
        case 0x1514a4u: goto label_1514a4;
        case 0x1514a8u: goto label_1514a8;
        case 0x1514acu: goto label_1514ac;
        case 0x1514b0u: goto label_1514b0;
        case 0x1514b4u: goto label_1514b4;
        case 0x1514b8u: goto label_1514b8;
        case 0x1514bcu: goto label_1514bc;
        case 0x1514c0u: goto label_1514c0;
        case 0x1514c4u: goto label_1514c4;
        case 0x1514c8u: goto label_1514c8;
        case 0x1514ccu: goto label_1514cc;
        default: break;
    }

    ctx->pc = 0x1512d8u;

label_1512d8:
    // 0x1512d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1512d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1512dc:
    // 0x1512dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1512dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1512e0:
    // 0x1512e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1512e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1512e4:
    // 0x1512e4: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
label_1512e8:
    if (ctx->pc == 0x1512E8u) {
        ctx->pc = 0x1512E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512E4u;
        // 0x1512e8: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1512ECu;
        goto label_1512ec;
    }
    ctx->pc = 0x1512E4u;
    {
        const bool branch_taken_0x1512e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1512E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512E4u;
        // 0x1512e8: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1512e4) {
            ctx->pc = 0x151318u;
            goto label_151318;
        }
    }
    ctx->pc = 0x1512ECu;
label_1512ec:
    // 0x1512ec: 0xc05549a  jal         func_155268
label_1512f0:
    if (ctx->pc == 0x1512F0u) {
        ctx->pc = 0x1512F4u;
        goto label_1512f4;
    }
    ctx->pc = 0x1512ECu;
    SET_GPR_U32(ctx, 31, 0x1512F4u);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x1512ECu, 0x1512F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1512F4u;
label_1512f4:
    // 0x1512f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1512f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1512f8:
    // 0x1512f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1512f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1512fc:
    // 0x1512fc: 0xc06fbc0  jal         func_1BEF00
label_151300:
    if (ctx->pc == 0x151300u) {
        ctx->pc = 0x151300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512FCu;
        // 0x151300: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151304u;
        goto label_151304;
    }
    ctx->pc = 0x1512FCu;
    SET_GPR_U32(ctx, 31, 0x151304u);
    ctx->pc = 0x151300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1512FCu;
    // 0x151300: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1512FCu, 0x151304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151304u;
label_151304:
    // 0x151304: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151304u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151308:
    // 0x151308: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x151308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15130c:
    // 0x15130c: 0x80554a0  j           func_155280
label_151310:
    if (ctx->pc == 0x151310u) {
        ctx->pc = 0x151310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15130Cu;
        // 0x151310: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151314u;
        goto label_151314;
    }
    ctx->pc = 0x15130Cu;
    ctx->pc = 0x151310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15130Cu;
    // 0x151310: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    sub_00155280_0x155280(rdram, ctx, runtime); return;
    ctx->pc = 0x151314u;
label_151314:
    // 0x151314: 0x0  nop
    ctx->pc = 0x151314u;
    // NOP
label_151318:
    // 0x151318: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151318u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15131c:
    // 0x15131c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15131cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_151320:
    // 0x151320: 0x3e00008  jr          $ra
label_151324:
    if (ctx->pc == 0x151324u) {
        ctx->pc = 0x151324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151320u;
        // 0x151324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151328u;
        goto label_151328;
    }
    ctx->pc = 0x151320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151320u;
        // 0x151324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151328u;
label_151328:
    // 0x151328: 0x3e00008  jr          $ra
label_15132c:
    if (ctx->pc == 0x15132Cu) {
        ctx->pc = 0x15132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151328u;
        // 0x15132c: 0x80820001  lb          $v0, 0x1($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151330u;
        goto label_151330;
    }
    ctx->pc = 0x151328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151328u;
        // 0x15132c: 0x80820001  lb          $v0, 0x1($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151330u;
label_151330:
    // 0x151330: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x151330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_151334:
    // 0x151334: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x151334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_151338:
    // 0x151338: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x151338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15133c:
    // 0x15133c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x15133cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_151340:
    // 0x151340: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x151340u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151344:
    // 0x151344: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x151344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_151348:
    // 0x151348: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x151348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_15134c:
    // 0x15134c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x15134cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_151350:
    // 0x151350: 0x82220002  lb          $v0, 0x2($s1)
    ctx->pc = 0x151350u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_151354:
    // 0x151354: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
label_151358:
    if (ctx->pc == 0x151358u) {
        ctx->pc = 0x151358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151354u;
        // 0x151358: 0x92240002  lbu         $a0, 0x2($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15135Cu;
        goto label_15135c;
    }
    ctx->pc = 0x151354u;
    {
        const bool branch_taken_0x151354 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x151358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151354u;
        // 0x151358: 0x92240002  lbu         $a0, 0x2($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151354) {
            ctx->pc = 0x15137Cu;
            goto label_15137c;
        }
    }
    ctx->pc = 0x15135Cu;
label_15135c:
    // 0x15135c: 0x26230014  addiu       $v1, $s1, 0x14
    ctx->pc = 0x15135cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_151360:
    // 0x151360: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x151360u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_151364:
    // 0x151364: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x151364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_151368:
    // 0x151368: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x151368u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_15136c:
    // 0x15136c: 0x82220002  lb          $v0, 0x2($s1)
    ctx->pc = 0x15136cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_151370:
    // 0x151370: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x151370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_151374:
    // 0x151374: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_151378:
    if (ctx->pc == 0x151378u) {
        ctx->pc = 0x151378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151374u;
        // 0x151378: 0x92240002  lbu         $a0, 0x2($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15137Cu;
        goto label_15137c;
    }
    ctx->pc = 0x151374u;
    {
        const bool branch_taken_0x151374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x151378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151374u;
        // 0x151378: 0x92240002  lbu         $a0, 0x2($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151374) {
            ctx->pc = 0x151360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151360;
        }
    }
    ctx->pc = 0x15137Cu;
label_15137c:
    // 0x15137c: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x15137cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_151380:
    // 0x151380: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x151380u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_151384:
    // 0x151384: 0x18400024  blez        $v0, . + 4 + (0x24 << 2)
label_151388:
    if (ctx->pc == 0x151388u) {
        ctx->pc = 0x151388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151384u;
        // 0x151388: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15138Cu;
        goto label_15138c;
    }
    ctx->pc = 0x151384u;
    {
        const bool branch_taken_0x151384 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x151388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151384u;
        // 0x151388: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151384) {
            ctx->pc = 0x151418u;
            goto label_151418;
        }
    }
    ctx->pc = 0x15138Cu;
label_15138c:
    // 0x15138c: 0x26330004  addiu       $s3, $s1, 0x4
    ctx->pc = 0x15138cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_151390:
    // 0x151390: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x151390u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_151394:
    // 0x151394: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x151394u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_151398:
    // 0x151398: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x151398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_15139c:
    // 0x15139c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15139cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1513a0:
    // 0x1513a0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x1513a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_1513a4:
    // 0x1513a4: 0x40f809  jalr        $v0
label_1513a8:
    if (ctx->pc == 0x1513A8u) {
        ctx->pc = 0x1513A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513A4u;
        // 0x1513a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1513ACu;
        goto label_1513ac;
    }
    ctx->pc = 0x1513A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1513ACu);
        ctx->pc = 0x1513A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513A4u;
        // 0x1513a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1513A4u, 0x1513ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1513ACu;
label_1513ac:
    // 0x1513ac: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1513acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1513b0:
    // 0x1513b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1513b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1513b4:
    // 0x1513b4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1513b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1513b8:
    // 0x1513b8: 0x40f809  jalr        $v0
label_1513bc:
    if (ctx->pc == 0x1513BCu) {
        ctx->pc = 0x1513BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513B8u;
        // 0x1513bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1513C0u;
        goto label_1513c0;
    }
    ctx->pc = 0x1513B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1513C0u);
        ctx->pc = 0x1513BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513B8u;
        // 0x1513bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1513B8u, 0x1513C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1513C0u;
label_1513c0:
    // 0x1513c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1513c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1513c4:
    // 0x1513c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1513c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1513c8:
    // 0x1513c8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1513c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1513cc:
    // 0x1513cc: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x1513ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_1513d0:
    // 0x1513d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1513d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1513d4:
    // 0x1513d4: 0x40f809  jalr        $v0
label_1513d8:
    if (ctx->pc == 0x1513D8u) {
        ctx->pc = 0x1513D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513D4u;
        // 0x1513d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1513DCu;
        goto label_1513dc;
    }
    ctx->pc = 0x1513D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1513DCu);
        ctx->pc = 0x1513D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513D4u;
        // 0x1513d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1513D4u, 0x1513DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1513DCu;
label_1513dc:
    // 0x1513dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1513dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1513e0:
    // 0x1513e0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1513e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1513e4:
    // 0x1513e4: 0xc06fbc0  jal         func_1BEF00
label_1513e8:
    if (ctx->pc == 0x1513E8u) {
        ctx->pc = 0x1513E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513E4u;
        // 0x1513e8: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1513ECu;
        goto label_1513ec;
    }
    ctx->pc = 0x1513E4u;
    SET_GPR_U32(ctx, 31, 0x1513ECu);
    ctx->pc = 0x1513E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1513E4u;
    // 0x1513e8: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1513E4u, 0x1513ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1513ECu;
label_1513ec:
    // 0x1513ec: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1513ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1513f0:
    // 0x1513f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1513f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1513f4:
    // 0x1513f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1513f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1513f8:
    // 0x1513f8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x1513f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_1513fc:
    // 0x1513fc: 0x40f809  jalr        $v0
label_151400:
    if (ctx->pc == 0x151400u) {
        ctx->pc = 0x151400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513FCu;
        // 0x151400: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151404u;
        goto label_151404;
    }
    ctx->pc = 0x1513FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151404u);
        ctx->pc = 0x151400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513FCu;
        // 0x151400: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1513FCu, 0x151404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151404u;
label_151404:
    // 0x151404: 0x82220002  lb          $v0, 0x2($s1)
    ctx->pc = 0x151404u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_151408:
    // 0x151408: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x151408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_15140c:
    // 0x15140c: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
label_151410:
    if (ctx->pc == 0x151410u) {
        ctx->pc = 0x151410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15140Cu;
        // 0x151410: 0x92240002  lbu         $a0, 0x2($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151414u;
        goto label_151414;
    }
    ctx->pc = 0x15140Cu;
    {
        const bool branch_taken_0x15140c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x151410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15140Cu;
        // 0x151410: 0x92240002  lbu         $a0, 0x2($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15140c) {
            ctx->pc = 0x151390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151390;
        }
    }
    ctx->pc = 0x151414u;
label_151414:
    // 0x151414: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x151414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_151418:
    // 0x151418: 0x18400023  blez        $v0, . + 4 + (0x23 << 2)
label_15141c:
    if (ctx->pc == 0x15141Cu) {
        ctx->pc = 0x15141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151418u;
        // 0x15141c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151420u;
        goto label_151420;
    }
    ctx->pc = 0x151418u;
    {
        const bool branch_taken_0x151418 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x15141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151418u;
        // 0x15141c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151418) {
            ctx->pc = 0x1514A8u;
            goto label_1514a8;
        }
    }
    ctx->pc = 0x151420u;
label_151420:
    // 0x151420: 0x2633000c  addiu       $s3, $s1, 0xC
    ctx->pc = 0x151420u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_151424:
    // 0x151424: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x151424u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_151428:
    // 0x151428: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x151428u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_15142c:
    // 0x15142c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x15142cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_151430:
    // 0x151430: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x151430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_151434:
    // 0x151434: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x151434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_151438:
    // 0x151438: 0x40f809  jalr        $v0
label_15143c:
    if (ctx->pc == 0x15143Cu) {
        ctx->pc = 0x15143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151438u;
        // 0x15143c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151440u;
        goto label_151440;
    }
    ctx->pc = 0x151438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151440u);
        ctx->pc = 0x15143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151438u;
        // 0x15143c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151438u, 0x151440u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151440u;
label_151440:
    // 0x151440: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x151440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_151444:
    // 0x151444: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x151444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_151448:
    // 0x151448: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x151448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_15144c:
    // 0x15144c: 0x40f809  jalr        $v0
label_151450:
    if (ctx->pc == 0x151450u) {
        ctx->pc = 0x151450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15144Cu;
        // 0x151450: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151454u;
        goto label_151454;
    }
    ctx->pc = 0x15144Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151454u);
        ctx->pc = 0x151450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15144Cu;
        // 0x151450: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15144Cu, 0x151454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151454u;
label_151454:
    // 0x151454: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x151454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_151458:
    // 0x151458: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x151458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15145c:
    // 0x15145c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x15145cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_151460:
    // 0x151460: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x151460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_151464:
    // 0x151464: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x151464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_151468:
    // 0x151468: 0x40f809  jalr        $v0
label_15146c:
    if (ctx->pc == 0x15146Cu) {
        ctx->pc = 0x15146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151468u;
        // 0x15146c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151470u;
        goto label_151470;
    }
    ctx->pc = 0x151468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151470u);
        ctx->pc = 0x15146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151468u;
        // 0x15146c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151468u, 0x151470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151470u;
label_151470:
    // 0x151470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151474:
    // 0x151474: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x151474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_151478:
    // 0x151478: 0xc06fbc0  jal         func_1BEF00
label_15147c:
    if (ctx->pc == 0x15147Cu) {
        ctx->pc = 0x15147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151478u;
        // 0x15147c: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151480u;
        goto label_151480;
    }
    ctx->pc = 0x151478u;
    SET_GPR_U32(ctx, 31, 0x151480u);
    ctx->pc = 0x15147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151478u;
    // 0x15147c: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x151478u, 0x151480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151480u;
label_151480:
    // 0x151480: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x151480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_151484:
    // 0x151484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x151484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_151488:
    // 0x151488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15148c:
    // 0x15148c: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x15148cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_151490:
    // 0x151490: 0x60f809  jalr        $v1
label_151494:
    if (ctx->pc == 0x151494u) {
        ctx->pc = 0x151494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151490u;
        // 0x151494: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151498u;
        goto label_151498;
    }
    ctx->pc = 0x151490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x151498u);
        ctx->pc = 0x151494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151490u;
        // 0x151494: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151490u, 0x151498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151498u;
label_151498:
    // 0x151498: 0x82220002  lb          $v0, 0x2($s1)
    ctx->pc = 0x151498u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_15149c:
    // 0x15149c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x15149cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1514a0:
    // 0x1514a0: 0x5440ffe1  bnel        $v0, $zero, . + 4 + (-0x1F << 2)
label_1514a4:
    if (ctx->pc == 0x1514A4u) {
        ctx->pc = 0x1514A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1514A0u;
        // 0x1514a4: 0x8e700000  lw          $s0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1514A8u;
        goto label_1514a8;
    }
    ctx->pc = 0x1514A0u;
    {
        const bool branch_taken_0x1514a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1514a0) {
            ctx->pc = 0x1514A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1514A0u;
            // 0x1514a4: 0x8e700000  lw          $s0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151428;
        }
    }
    ctx->pc = 0x1514A8u;
label_1514a8:
    // 0x1514a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1514a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1514ac:
    // 0x1514ac: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1514acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1514b0:
    // 0x1514b0: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x1514b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
label_1514b4:
    // 0x1514b4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1514b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1514b8:
    // 0x1514b8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1514b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1514bc:
    // 0x1514bc: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1514bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1514c0:
    // 0x1514c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1514c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1514c4:
    // 0x1514c4: 0x3e00008  jr          $ra
label_1514c8:
    if (ctx->pc == 0x1514C8u) {
        ctx->pc = 0x1514C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1514C4u;
        // 0x1514c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1514CCu;
        goto label_1514cc;
    }
    ctx->pc = 0x1514C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1514C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1514C4u;
        // 0x1514c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1514C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1514CCu;
label_1514cc:
    // 0x1514cc: 0x0  nop
    ctx->pc = 0x1514ccu;
    // NOP
    ctx->pc = 0x1514d0u;
}
