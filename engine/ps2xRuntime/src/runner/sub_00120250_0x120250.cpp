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

// Function: sub_00120250
// Address: 0x120250 - 0x1204c0
void sub_00120250_0x120250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120250_0x120250");
#endif

    switch (ctx->pc) {
        case 0x120260u: goto label_120260;
        case 0x120274u: goto label_120274;
        case 0x1202acu: goto label_1202ac;
        case 0x1202ccu: goto label_1202cc;
        case 0x1202f0u: goto label_1202f0;
        case 0x120308u: goto label_120308;
        case 0x120320u: goto label_120320;
        case 0x120334u: goto label_120334;
        case 0x120378u: goto label_120378;
        case 0x120400u: goto label_120400;
        case 0x120410u: goto label_120410;
        case 0x12043cu: goto label_12043c;
        case 0x120448u: goto label_120448;
        case 0x120454u: goto label_120454;
        case 0x120468u: goto label_120468;
        case 0x120478u: goto label_120478;
        case 0x120480u: goto label_120480;
        case 0x120488u: goto label_120488;
        case 0x120490u: goto label_120490;
        case 0x120498u: goto label_120498;
        case 0x1204a0u: goto label_1204a0;
        case 0x1204a8u: goto label_1204a8;
        case 0x1204b0u: goto label_1204b0;
        default: break;
    }

    ctx->pc = 0x120250u;

    // 0x120250: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x120250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x120254: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x120254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x120258: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x120258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12025c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12025cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_120260:
    // 0x120260: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x120260u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x120264: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x120264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x120268: 0x248472c8  addiu       $a0, $a0, 0x72C8
    ctx->pc = 0x120268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29384));
    // 0x12026c: 0xc044eda  jal         func_113B68
    ctx->pc = 0x12026Cu;
    SET_GPR_U32(ctx, 31, 0x120274u);
    ctx->pc = 0x120270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12026Cu;
    // 0x120270: 0x24a582f8  addiu       $a1, $a1, -0x7D08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113B68u, 0x12026Cu, 0x120274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120274u;
label_120274:
    // 0x120274: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x120274u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x120278: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x120278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x12027c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x12027Cu;
    {
        const bool branch_taken_0x12027c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12027c) {
            ctx->pc = 0x120260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120260;
        }
    }
    ctx->pc = 0x120284u;
    // 0x120284: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x120284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x120288: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x120288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x12028c: 0x8c4472cc  lw          $a0, 0x72CC($v0)
    ctx->pc = 0x12028cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3D72CCu));
    // 0x120290: 0x248407ff  addiu       $a0, $a0, 0x7FF
    ctx->pc = 0x120290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2047));
    // 0x120294: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x120294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x120298: 0x422c2  srl         $a0, $a0, 11
    ctx->pc = 0x120298u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 11));
    // 0x12029c: 0xac6472b4  sw          $a0, 0x72B4($v1)
    ctx->pc = 0x12029cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 29364), GPR_U32(ctx, 4));
    // 0x1202a0: 0x422c0  sll         $a0, $a0, 11
    ctx->pc = 0x1202a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 11));
    // 0x1202a4: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1202A4u;
    SET_GPR_U32(ctx, 31, 0x1202ACu);
    ctx->pc = 0x1202A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1202A4u;
    // 0x1202a8: 0xac4472b0  sw          $a0, 0x72B0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 29360), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1202A4u, 0x1202ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1202ACu;
label_1202ac:
    // 0x1202ac: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x1202acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x1202b0: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x1202b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x1202b4: 0xac6272b8  sw          $v0, 0x72B8($v1)
    ctx->pc = 0x1202b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3D72B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D72B8u, _value); } while (0);
    // 0x1202b8: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x1202b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x1202bc: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1202bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1202c0: 0xa08072ec  sb          $zero, 0x72EC($a0)
    ctx->pc = 0x1202c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3D72ECu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3D72ECu, _value); } while (0);
    // 0x1202c4: 0xa06072ed  sb          $zero, 0x72ED($v1)
    ctx->pc = 0x1202c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3D72EDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3D72EDu, _value); } while (0);
    // 0x1202c8: 0xa04072ee  sb          $zero, 0x72EE($v0)
    ctx->pc = 0x1202c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3D72EEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3D72EEu, _value); } while (0);
label_1202cc:
    // 0x1202cc: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1202ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1202d0: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x1202d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x1202d4: 0x8c4472c8  lw          $a0, 0x72C8($v0)
    ctx->pc = 0x1202d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3D72C8u));
    // 0x1202d8: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x1202d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
    // 0x1202dc: 0x8c6572b4  lw          $a1, 0x72B4($v1)
    ctx->pc = 0x1202dcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3D72B4u));
    // 0x1202e0: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1202e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1202e4: 0x8c4672b8  lw          $a2, 0x72B8($v0)
    ctx->pc = 0x1202e4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3D72B8u));
    // 0x1202e8: 0xc0451ec  jal         func_1147B0
    ctx->pc = 0x1202E8u;
    SET_GPR_U32(ctx, 31, 0x1202F0u);
    ctx->pc = 0x1202ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1202E8u;
    // 0x1202ec: 0x24e772ec  addiu       $a3, $a3, 0x72EC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29420));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147B0u, 0x1202E8u, 0x1202F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1202F0u;
label_1202f0:
    // 0x1202f0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1202f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1202f4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1202f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1202f8: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1202F8u;
    {
        const bool branch_taken_0x1202f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1202f8) {
            ctx->pc = 0x1202CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1202cc;
        }
    }
    ctx->pc = 0x120300u;
    // 0x120300: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x120300u;
    SET_GPR_U32(ctx, 31, 0x120308u);
    ctx->pc = 0x120304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120300u;
    // 0x120304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x120300u, 0x120308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120308u;
label_120308:
    // 0x120308: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x120308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x12030c: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x12030cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x120310: 0x8c6372b8  lw          $v1, 0x72B8($v1)
    ctx->pc = 0x120310u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3D72B8u));
    // 0x120314: 0x24640020  addiu       $a0, $v1, 0x20
    ctx->pc = 0x120314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x120318: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x120318u;
    SET_GPR_U32(ctx, 31, 0x120320u);
    ctx->pc = 0x12031Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120318u;
    // 0x12031c: 0xac4472c0  sw          $a0, 0x72C0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 29376), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x120318u, 0x120320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120320u;
label_120320:
    // 0x120320: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x120320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x120324: 0x8c4272c0  lw          $v0, 0x72C0($v0)
    ctx->pc = 0x120324u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D72C0u));
    // 0x120328: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x120328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12032c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x12032Cu;
    SET_GPR_U32(ctx, 31, 0x120334u);
    ctx->pc = 0x120330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12032Cu;
    // 0x120330: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x12032Cu, 0x120334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120334u;
label_120334:
    // 0x120334: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x120334u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x120338: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x120338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x12033c: 0xac8272bc  sw          $v0, 0x72BC($a0)
    ctx->pc = 0x12033cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3D72BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D72BCu, _value); } while (0);
    // 0x120340: 0x8c6472b8  lw          $a0, 0x72B8($v1)
    ctx->pc = 0x120340u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3D72B8u));
    // 0x120344: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x120344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x120348: 0x8c4372b0  lw          $v1, 0x72B0($v0)
    ctx->pc = 0x120348u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3D72B0u));
    // 0x12034c: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x12034cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x120350: 0x8c4772c0  lw          $a3, 0x72C0($v0)
    ctx->pc = 0x120350u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3D72C0u));
    // 0x120354: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x120354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x120358: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x120358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x12035c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x12035cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x120360: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x120360u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x120364: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x120364u;
    {
        const bool branch_taken_0x120364 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x120368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120364u;
        // 0x120368: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120364) {
            ctx->pc = 0x1203B8u;
            goto label_1203b8;
        }
    }
    ctx->pc = 0x12036Cu;
    // 0x12036c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12036cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120370: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x120370u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x120374: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x120374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
label_120378:
    // 0x120378: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x120378u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x12037c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x12037cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x120380: 0x8c8572bc  lw          $a1, 0x72BC($a0)
    ctx->pc = 0x120380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 29372)));
    // 0x120384: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x120384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x120388: 0x8cc70004  lw          $a3, 0x4($a2)
    ctx->pc = 0x120388u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x12038c: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x12038cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x120390: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x120390u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x120394: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x120394u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x120398: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x120398u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x12039c: 0x8c6772c0  lw          $a3, 0x72C0($v1)
    ctx->pc = 0x12039cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 29376)));
    // 0x1203a0: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x1203a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1203a4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1203a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1203a8: 0x125282a  slt         $a1, $t1, $a1
    ctx->pc = 0x1203a8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1203ac: 0x14a0fff2  bnez        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1203ACu;
    {
        const bool branch_taken_0x1203ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1203B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1203ACu;
        // 0x1203b0: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1203ac) {
            ctx->pc = 0x120378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120378;
        }
    }
    ctx->pc = 0x1203B4u;
    // 0x1203b4: 0x0  nop
    ctx->pc = 0x1203b4u;
    // NOP
label_1203b8:
    // 0x1203b8: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x1203b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1203bc: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x1203bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1203c0: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x1203c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x1203c4: 0x8c6472bc  lw          $a0, 0x72BC($v1)
    ctx->pc = 0x1203c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3D72BCu));
    // 0x1203c8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1203c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1203cc: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1203ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1203d0: 0x8ca5fffc  lw          $a1, -0x4($a1)
    ctx->pc = 0x1203d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
    // 0x1203d4: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1203d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1203d8: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x1203d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x1203dc: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x1203dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1203e0: 0xac82fffc  sw          $v0, -0x4($a0)
    ctx->pc = 0x1203e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967292), GPR_U32(ctx, 2));
    // 0x1203e4: 0x8c6272c0  lw          $v0, 0x72C0($v1)
    ctx->pc = 0x1203e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 29376)));
    // 0x1203e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1203e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1203ec: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1203ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1203f0: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1203F0u;
    {
        const bool branch_taken_0x1203f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1203F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1203F0u;
        // 0x1203f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1203f0) {
            ctx->pc = 0x120430u;
            goto label_120430;
        }
    }
    ctx->pc = 0x1203F8u;
    // 0x1203f8: 0x3c110035  lui         $s1, 0x35
    ctx->pc = 0x1203f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
    // 0x1203fc: 0x26316ff0  addiu       $s1, $s1, 0x6FF0
    ctx->pc = 0x1203fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28656));
label_120400:
    // 0x120400: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x120400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x120404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x120404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120408: 0x5062001d  beql        $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x120408u;
    {
        const bool branch_taken_0x120408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x120408) {
            ctx->pc = 0x12040Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120408u;
            // 0x12040c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120480u;
            goto label_120480;
        }
    }
    ctx->pc = 0x120410u;
label_120410:
    // 0x120410: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x120410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x120414: 0x8c4272c0  lw          $v0, 0x72C0($v0)
    ctx->pc = 0x120414u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D72C0u));
    // 0x120418: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x120418u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12041c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12041cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x120420: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x120420u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x120424: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x120424u;
    {
        const bool branch_taken_0x120424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x120428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120424u;
        // 0x120428: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120424) {
            ctx->pc = 0x120400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120400;
        }
    }
    ctx->pc = 0x12042Cu;
    // 0x12042c: 0x0  nop
    ctx->pc = 0x12042cu;
    // NOP
label_120430:
    // 0x120430: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x120430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x120434: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x120434u;
    SET_GPR_U32(ctx, 31, 0x12043Cu);
    ctx->pc = 0x120438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120434u;
    // 0x120438: 0x8c4472b8  lw          $a0, 0x72B8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29368)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x120434u, 0x12043Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12043Cu;
label_12043c:
    // 0x12043c: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x12043cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x120440: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x120440u;
    SET_GPR_U32(ctx, 31, 0x120448u);
    ctx->pc = 0x120444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120440u;
    // 0x120444: 0x8c4472bc  lw          $a0, 0x72BC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x120440u, 0x120448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120448u;
label_120448:
    // 0x120448: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x120448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x12044c: 0xc043872  jal         func_10E1C8
    ctx->pc = 0x12044Cu;
    SET_GPR_U32(ctx, 31, 0x120454u);
    ctx->pc = 0x120450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12044Cu;
    // 0x120450: 0x24848308  addiu       $a0, $a0, -0x7CF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E1C8u, 0x12044Cu, 0x120454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120454u;
label_120454:
    // 0x120454: 0x440000e  bltz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x120454u;
    {
        const bool branch_taken_0x120454 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x120454) {
            ctx->pc = 0x120490u;
            goto label_120490;
        }
    }
    ctx->pc = 0x12045Cu;
    // 0x12045c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x12045cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x120460: 0xc043872  jal         func_10E1C8
    ctx->pc = 0x120460u;
    SET_GPR_U32(ctx, 31, 0x120468u);
    ctx->pc = 0x120464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120460u;
    // 0x120464: 0x24848310  addiu       $a0, $a0, -0x7CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E1C8u, 0x120460u, 0x120468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120468u;
label_120468:
    // 0x120468: 0x442000d  bltzl       $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x120468u;
    {
        const bool branch_taken_0x120468 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x120468) {
            ctx->pc = 0x12046Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120468u;
            // 0x12046c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1204A0u;
            goto label_1204a0;
        }
    }
    ctx->pc = 0x120470u;
    // 0x120470: 0xc0af06c  jal         func_2BC1B0
    ctx->pc = 0x120470u;
    SET_GPR_U32(ctx, 31, 0x120478u);
    ctx->pc = 0x120474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120470u;
    // 0x120474: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1B0u, 0x120470u, 0x120478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120478u;
label_120478:
    // 0x120478: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x120478u;
    {
        const bool branch_taken_0x120478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120478u;
        // 0x12047c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120478) {
            ctx->pc = 0x1204B0u;
            goto label_1204b0;
        }
    }
    ctx->pc = 0x120480u;
label_120480:
    // 0x120480: 0xc048130  jal         func_1204C0
    ctx->pc = 0x120480u;
    SET_GPR_U32(ctx, 31, 0x120488u);
    ctx->pc = 0x1204C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1204C0u, 0x120480u, 0x120488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120488u;
label_120488:
    // 0x120488: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x120488u;
    {
        const bool branch_taken_0x120488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120488) {
            ctx->pc = 0x120410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120410;
        }
    }
    ctx->pc = 0x120490u;
label_120490:
    // 0x120490: 0xc0af06c  jal         func_2BC1B0
    ctx->pc = 0x120490u;
    SET_GPR_U32(ctx, 31, 0x120498u);
    ctx->pc = 0x120494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120490u;
    // 0x120494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1B0u, 0x120490u, 0x120498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120498u;
label_120498:
    // 0x120498: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x120498u;
    {
        const bool branch_taken_0x120498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120498) {
            ctx->pc = 0x120478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120478;
        }
    }
    ctx->pc = 0x1204A0u;
label_1204a0:
    // 0x1204a0: 0xc0af06c  jal         func_2BC1B0
    ctx->pc = 0x1204A0u;
    SET_GPR_U32(ctx, 31, 0x1204A8u);
    ctx->pc = 0x2BC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1B0u, 0x1204A0u, 0x1204A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1204A8u;
label_1204a8:
    // 0x1204a8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1204A8u;
    {
        const bool branch_taken_0x1204a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1204a8) {
            ctx->pc = 0x120478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120478;
        }
    }
    ctx->pc = 0x1204B0u;
label_1204b0:
    // 0x1204b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1204b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1204b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1204b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1204b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1204B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1204BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1204B8u;
        // 0x1204bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1204B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1204C0u;
}
