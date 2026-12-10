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

// Function: sub_00113368
// Address: 0x113368 - 0x1134d8
void sub_00113368_0x113368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113368_0x113368");
#endif

    switch (ctx->pc) {
        case 0x113368u: goto label_113368;
        case 0x11336cu: goto label_11336c;
        case 0x113370u: goto label_113370;
        case 0x113374u: goto label_113374;
        case 0x113378u: goto label_113378;
        case 0x11337cu: goto label_11337c;
        case 0x113380u: goto label_113380;
        case 0x113384u: goto label_113384;
        case 0x113388u: goto label_113388;
        case 0x11338cu: goto label_11338c;
        case 0x113390u: goto label_113390;
        case 0x113394u: goto label_113394;
        case 0x113398u: goto label_113398;
        case 0x11339cu: goto label_11339c;
        case 0x1133a0u: goto label_1133a0;
        case 0x1133a4u: goto label_1133a4;
        case 0x1133a8u: goto label_1133a8;
        case 0x1133acu: goto label_1133ac;
        case 0x1133b0u: goto label_1133b0;
        case 0x1133b4u: goto label_1133b4;
        case 0x1133b8u: goto label_1133b8;
        case 0x1133bcu: goto label_1133bc;
        case 0x1133c0u: goto label_1133c0;
        case 0x1133c4u: goto label_1133c4;
        case 0x1133c8u: goto label_1133c8;
        case 0x1133ccu: goto label_1133cc;
        case 0x1133d0u: goto label_1133d0;
        case 0x1133d4u: goto label_1133d4;
        case 0x1133d8u: goto label_1133d8;
        case 0x1133dcu: goto label_1133dc;
        case 0x1133e0u: goto label_1133e0;
        case 0x1133e4u: goto label_1133e4;
        case 0x1133e8u: goto label_1133e8;
        case 0x1133ecu: goto label_1133ec;
        case 0x1133f0u: goto label_1133f0;
        case 0x1133f4u: goto label_1133f4;
        case 0x1133f8u: goto label_1133f8;
        case 0x1133fcu: goto label_1133fc;
        case 0x113400u: goto label_113400;
        case 0x113404u: goto label_113404;
        case 0x113408u: goto label_113408;
        case 0x11340cu: goto label_11340c;
        case 0x113410u: goto label_113410;
        case 0x113414u: goto label_113414;
        case 0x113418u: goto label_113418;
        case 0x11341cu: goto label_11341c;
        case 0x113420u: goto label_113420;
        case 0x113424u: goto label_113424;
        case 0x113428u: goto label_113428;
        case 0x11342cu: goto label_11342c;
        case 0x113430u: goto label_113430;
        case 0x113434u: goto label_113434;
        case 0x113438u: goto label_113438;
        case 0x11343cu: goto label_11343c;
        case 0x113440u: goto label_113440;
        case 0x113444u: goto label_113444;
        case 0x113448u: goto label_113448;
        case 0x11344cu: goto label_11344c;
        case 0x113450u: goto label_113450;
        case 0x113454u: goto label_113454;
        case 0x113458u: goto label_113458;
        case 0x11345cu: goto label_11345c;
        case 0x113460u: goto label_113460;
        case 0x113464u: goto label_113464;
        case 0x113468u: goto label_113468;
        case 0x11346cu: goto label_11346c;
        case 0x113470u: goto label_113470;
        case 0x113474u: goto label_113474;
        case 0x113478u: goto label_113478;
        case 0x11347cu: goto label_11347c;
        case 0x113480u: goto label_113480;
        case 0x113484u: goto label_113484;
        case 0x113488u: goto label_113488;
        case 0x11348cu: goto label_11348c;
        case 0x113490u: goto label_113490;
        case 0x113494u: goto label_113494;
        case 0x113498u: goto label_113498;
        case 0x11349cu: goto label_11349c;
        case 0x1134a0u: goto label_1134a0;
        case 0x1134a4u: goto label_1134a4;
        case 0x1134a8u: goto label_1134a8;
        case 0x1134acu: goto label_1134ac;
        case 0x1134b0u: goto label_1134b0;
        case 0x1134b4u: goto label_1134b4;
        case 0x1134b8u: goto label_1134b8;
        case 0x1134bcu: goto label_1134bc;
        case 0x1134c0u: goto label_1134c0;
        case 0x1134c4u: goto label_1134c4;
        case 0x1134c8u: goto label_1134c8;
        case 0x1134ccu: goto label_1134cc;
        case 0x1134d0u: goto label_1134d0;
        case 0x1134d4u: goto label_1134d4;
        default: break;
    }

    ctx->pc = 0x113368u;

label_113368:
    // 0x113368: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x113368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_11336c:
    // 0x11336c: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x11336cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
label_113370:
    // 0x113370: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x113370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
label_113374:
    // 0x113374: 0x3c1e003d  lui         $fp, 0x3D
    ctx->pc = 0x113374u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)61 << 16));
label_113378:
    // 0x113378: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x113378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_11337c:
    // 0x11337c: 0x3c170035  lui         $s7, 0x35
    ctx->pc = 0x11337cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)53 << 16));
label_113380:
    // 0x113380: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x113380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_113384:
    // 0x113384: 0x3c16003a  lui         $s6, 0x3A
    ctx->pc = 0x113384u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)58 << 16));
label_113388:
    // 0x113388: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x113388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_11338c:
    // 0x11338c: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x11338cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
label_113390:
    // 0x113390: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x113390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_113394:
    // 0x113394: 0x3c140035  lui         $s4, 0x35
    ctx->pc = 0x113394u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)53 << 16));
label_113398:
    // 0x113398: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x113398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_11339c:
    // 0x11339c: 0x3c130035  lui         $s3, 0x35
    ctx->pc = 0x11339cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)53 << 16));
label_1133a0:
    // 0x1133a0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1133a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_1133a4:
    // 0x1133a4: 0x3c12003d  lui         $s2, 0x3D
    ctx->pc = 0x1133a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)61 << 16));
label_1133a8:
    // 0x1133a8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1133a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_1133ac:
    // 0x1133ac: 0x3c110035  lui         $s1, 0x35
    ctx->pc = 0x1133acu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
label_1133b0:
    // 0x1133b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1133b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1133b4:
    // 0x1133b4: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x1133b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
label_1133b8:
    // 0x1133b8: 0xc0414e8  jal         func_1053A0
label_1133bc:
    if (ctx->pc == 0x1133BCu) {
        ctx->pc = 0x1133BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1133B8u;
        // 0x1133bc: 0x8c445320  lw          $a0, 0x5320($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1133C0u;
        goto label_1133c0;
    }
    ctx->pc = 0x1133B8u;
    SET_GPR_U32(ctx, 31, 0x1133C0u);
    ctx->pc = 0x1133BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1133B8u;
    // 0x1133bc: 0x8c445320  lw          $a0, 0x5320($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x1133B8u, 0x1133C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1133C0u;
label_1133c0:
    // 0x1133c0: 0x8e835360  lw          $v1, 0x5360($s4)
    ctx->pc = 0x1133c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21344)));
label_1133c4:
    // 0x1133c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1133c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1133c8:
    // 0x1133c8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_1133cc:
    if (ctx->pc == 0x1133CCu) {
        ctx->pc = 0x1133CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1133C8u;
        // 0x1133cc: 0x8ee25310  lw          $v0, 0x5310($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 21264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1133D0u;
        goto label_1133d0;
    }
    ctx->pc = 0x1133C8u;
    {
        const bool branch_taken_0x1133c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1133CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1133C8u;
        // 0x1133cc: 0x8ee25310  lw          $v0, 0x5310($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 21264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1133c8) {
            ctx->pc = 0x1133ECu;
            goto label_1133ec;
        }
    }
    ctx->pc = 0x1133D0u;
label_1133d0:
    // 0x1133d0: 0xae605334  sw          $zero, 0x5334($s3)
    ctx->pc = 0x1133d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 21300), GPR_U32(ctx, 0));
label_1133d4:
    // 0x1133d4: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x1133d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
label_1133d8:
    // 0x1133d8: 0xae805360  sw          $zero, 0x5360($s4)
    ctx->pc = 0x1133d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 21344), GPR_U32(ctx, 0));
label_1133dc:
    // 0x1133dc: 0xac405314  sw          $zero, 0x5314($v0)
    ctx->pc = 0x1133dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 21268), GPR_U32(ctx, 0));
label_1133e0:
    // 0x1133e0: 0xc041468  jal         func_1051A0
label_1133e4:
    if (ctx->pc == 0x1133E4u) {
        ctx->pc = 0x1133E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1133E0u;
        // 0x1133e4: 0xafc030d4  sw          $zero, 0x30D4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12500), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1133E8u;
        goto label_1133e8;
    }
    ctx->pc = 0x1133E0u;
    SET_GPR_U32(ctx, 31, 0x1133E8u);
    ctx->pc = 0x1133E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1133E0u;
    // 0x1133e4: 0xafc030d4  sw          $zero, 0x30D4($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 12500), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051A0u, 0x1133E0u, 0x1133E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1133E8u;
label_1133e8:
    // 0x1133e8: 0x8ee25310  lw          $v0, 0x5310($s7)
    ctx->pc = 0x1133e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 21264)));
label_1133ec:
    // 0x1133ec: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
label_1133f0:
    if (ctx->pc == 0x1133F0u) {
        ctx->pc = 0x1133F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1133ECu;
        // 0x1133f0: 0x26c46ed0  addiu       $a0, $s6, 0x6ED0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 28368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1133F4u;
        goto label_1133f4;
    }
    ctx->pc = 0x1133ECu;
    {
        const bool branch_taken_0x1133ec = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1133F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1133ECu;
        // 0x1133f0: 0x26c46ed0  addiu       $a0, $s6, 0x6ED0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 28368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1133ec) {
            ctx->pc = 0x113400u;
            goto label_113400;
        }
    }
    ctx->pc = 0x1133F4u;
label_1133f4:
    // 0x1133f4: 0x8e4530c0  lw          $a1, 0x30C0($s2)
    ctx->pc = 0x1133f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12480)));
label_1133f8:
    // 0x1133f8: 0xc042012  jal         func_108048
label_1133fc:
    if (ctx->pc == 0x1133FCu) {
        ctx->pc = 0x1133FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1133F8u;
        // 0x1133fc: 0x8e265364  lw          $a2, 0x5364($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 21348)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113400u;
        goto label_113400;
    }
    ctx->pc = 0x1133F8u;
    SET_GPR_U32(ctx, 31, 0x113400u);
    ctx->pc = 0x1133FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1133F8u;
    // 0x1133fc: 0x8e265364  lw          $a2, 0x5364($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 21348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x1133F8u, 0x113400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113400u;
label_113400:
    // 0x113400: 0x8e4330c0  lw          $v1, 0x30C0($s2)
    ctx->pc = 0x113400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12480)));
label_113404:
    // 0x113404: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_113408:
    if (ctx->pc == 0x113408u) {
        ctx->pc = 0x11340Cu;
        goto label_11340c;
    }
    ctx->pc = 0x113404u;
    {
        const bool branch_taken_0x113404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x113404) {
            ctx->pc = 0x11342Cu;
            goto label_11342c;
        }
    }
    ctx->pc = 0x11340Cu;
label_11340c:
    // 0x11340c: 0x8e225364  lw          $v0, 0x5364($s1)
    ctx->pc = 0x11340cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 21348)));
label_113410:
    // 0x113410: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_113414:
    if (ctx->pc == 0x113414u) {
        ctx->pc = 0x113418u;
        goto label_113418;
    }
    ctx->pc = 0x113410u;
    {
        const bool branch_taken_0x113410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x113410) {
            ctx->pc = 0x11342Cu;
            goto label_11342c;
        }
    }
    ctx->pc = 0x113418u;
label_113418:
    // 0x113418: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x113418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_11341c:
    // 0x11341c: 0x8ebc30c4  lw          $gp, 0x30C4($s5)
    ctx->pc = 0x11341cu;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12484)));
label_113420:
    // 0x113420: 0x60f809  jalr        $v1
label_113424:
    if (ctx->pc == 0x113424u) {
        ctx->pc = 0x113424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113420u;
        // 0x113424: 0x8e245364  lw          $a0, 0x5364($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 21348)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113428u;
        goto label_113428;
    }
    ctx->pc = 0x113420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x113428u);
        ctx->pc = 0x113424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113420u;
        // 0x113424: 0x8e245364  lw          $a0, 0x5364($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 21348)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113420u, 0x113428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x113428u;
label_113428:
    // 0x113428: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x113428u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11342c:
    // 0x11342c: 0xae605334  sw          $zero, 0x5334($s3)
    ctx->pc = 0x11342cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 21300), GPR_U32(ctx, 0));
label_113430:
    // 0x113430: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_113434:
    if (ctx->pc == 0x113434u) {
        ctx->pc = 0x113434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113430u;
        // 0x113434: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113438u;
        goto label_113438;
    }
    ctx->pc = 0x113430u;
    {
        const bool branch_taken_0x113430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113430u;
        // 0x113434: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113430) {
            ctx->pc = 0x1133B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1133b8;
        }
    }
    ctx->pc = 0x113438u;
label_113438:
    // 0x113438: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x113438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_11343c:
    // 0x11343c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x11343cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_113440:
    // 0x113440: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x113440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_113444:
    // 0x113444: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x113444u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_113448:
    // 0x113448: 0x3c110035  lui         $s1, 0x35
    ctx->pc = 0x113448u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
label_11344c:
    // 0x11344c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11344cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_113450:
    // 0x113450: 0x8e245314  lw          $a0, 0x5314($s1)
    ctx->pc = 0x113450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 21268)));
label_113454:
    // 0x113454: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x113454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_113458:
    // 0x113458: 0x14800015  bnez        $a0, . + 4 + (0x15 << 2)
label_11345c:
    if (ctx->pc == 0x11345Cu) {
        ctx->pc = 0x11345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113458u;
        // 0x11345c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113460u;
        goto label_113460;
    }
    ctx->pc = 0x113458u;
    {
        const bool branch_taken_0x113458 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x11345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113458u;
        // 0x11345c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113458) {
            ctx->pc = 0x1134B0u;
            goto label_1134b0;
        }
    }
    ctx->pc = 0x113460u;
label_113460:
    // 0x113460: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x113460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
label_113464:
    // 0x113464: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x113464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_113468:
    // 0x113468: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x113468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
label_11346c:
    // 0x11346c: 0x244230d8  addiu       $v0, $v0, 0x30D8
    ctx->pc = 0x11346cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12504));
label_113470:
    // 0x113470: 0x24633368  addiu       $v1, $v1, 0x3368
    ctx->pc = 0x113470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13160));
label_113474:
    // 0x113474: 0x24a56ef8  addiu       $a1, $a1, 0x6EF8
    ctx->pc = 0x113474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28408));
label_113478:
    // 0x113478: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x113478u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
label_11347c:
    // 0x11347c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11347cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_113480:
    // 0x113480: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x113480u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_113484:
    // 0x113484: 0xac480008  sw          $t0, 0x8($v0)
    ctx->pc = 0x113484u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 8));
label_113488:
    // 0x113488: 0xac470014  sw          $a3, 0x14($v0)
    ctx->pc = 0x113488u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 7));
label_11348c:
    // 0x11348c: 0xac450020  sw          $a1, 0x20($v0)
    ctx->pc = 0x11348cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 5));
label_113490:
    // 0x113490: 0xc041458  jal         func_105160
label_113494:
    if (ctx->pc == 0x113494u) {
        ctx->pc = 0x113494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113490u;
        // 0x113494: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x113498u;
        goto label_113498;
    }
    ctx->pc = 0x113490u;
    SET_GPR_U32(ctx, 31, 0x113498u);
    ctx->pc = 0x113494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113490u;
    // 0x113494: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105160u, 0x113490u, 0x113498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113498u;
label_113498:
    // 0x113498: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x113498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11349c:
    // 0x11349c: 0xae225314  sw          $v0, 0x5314($s1)
    ctx->pc = 0x11349cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 21268), GPR_U32(ctx, 2));
label_1134a0:
    // 0x1134a0: 0xc041928  jal         func_1064A0
label_1134a4:
    if (ctx->pc == 0x1134A4u) {
        ctx->pc = 0x1134A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134A0u;
        // 0x1134a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1134A8u;
        goto label_1134a8;
    }
    ctx->pc = 0x1134A0u;
    SET_GPR_U32(ctx, 31, 0x1134A8u);
    ctx->pc = 0x1134A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1134A0u;
    // 0x1134a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1064A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1064A0u, 0x1134A0u, 0x1134A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1134A8u;
label_1134a8:
    // 0x1134a8: 0x10000005  b           . + 4 + (0x5 << 2)
label_1134ac:
    if (ctx->pc == 0x1134ACu) {
        ctx->pc = 0x1134ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134A8u;
        // 0x1134ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1134B0u;
        goto label_1134b0;
    }
    ctx->pc = 0x1134A8u;
    {
        const bool branch_taken_0x1134a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1134ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134A8u;
        // 0x1134ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1134a8) {
            ctx->pc = 0x1134C0u;
            goto label_1134c0;
        }
    }
    ctx->pc = 0x1134B0u;
label_1134b0:
    // 0x1134b0: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1134b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1134b4:
    // 0x1134b4: 0xc04147c  jal         func_1051F0
label_1134b8:
    if (ctx->pc == 0x1134B8u) {
        ctx->pc = 0x1134B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134B4u;
        // 0x1134b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1134BCu;
        goto label_1134bc;
    }
    ctx->pc = 0x1134B4u;
    SET_GPR_U32(ctx, 31, 0x1134BCu);
    ctx->pc = 0x1134B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1134B4u;
    // 0x1134b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x1134B4u, 0x1134BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1134BCu;
label_1134bc:
    // 0x1134bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1134bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1134c0:
    // 0x1134c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1134c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1134c4:
    // 0x1134c4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1134c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1134c8:
    // 0x1134c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1134c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1134cc:
    // 0x1134cc: 0x3e00008  jr          $ra
label_1134d0:
    if (ctx->pc == 0x1134D0u) {
        ctx->pc = 0x1134D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134CCu;
        // 0x1134d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1134D4u;
        goto label_1134d4;
    }
    ctx->pc = 0x1134CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1134D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134CCu;
        // 0x1134d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1134CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1134D4u;
label_1134d4:
    // 0x1134d4: 0x0  nop
    ctx->pc = 0x1134d4u;
    // NOP
    ctx->pc = 0x1134d8u;
}
