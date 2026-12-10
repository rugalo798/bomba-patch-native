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

// Function: sub_003466B0
// Address: 0x3466b0 - 0x3467c0
void sub_003466B0_0x3466b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003466B0_0x3466b0");
#endif

    switch (ctx->pc) {
        case 0x3466d0u: goto label_3466d0;
        case 0x3466d8u: goto label_3466d8;
        case 0x3466e8u: goto label_3466e8;
        case 0x3466f8u: goto label_3466f8;
        case 0x346710u: goto label_346710;
        case 0x346728u: goto label_346728;
        case 0x346740u: goto label_346740;
        case 0x346758u: goto label_346758;
        case 0x346770u: goto label_346770;
        case 0x346788u: goto label_346788;
        case 0x346798u: goto label_346798;
        default: break;
    }

    ctx->pc = 0x3466b0u;

    // 0x3466b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3466b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3466b4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3466b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3466b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3466b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3466bc: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x3466bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x3466c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3466c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3466c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3466c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3466c8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3466C8u;
    SET_GPR_U32(ctx, 31, 0x3466D0u);
    ctx->pc = 0x3466CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3466C8u;
    // 0x3466cc: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3466C8u, 0x3466D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3466D0u;
label_3466d0:
    // 0x3466d0: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x3466D0u;
    SET_GPR_U32(ctx, 31, 0x3466D8u);
    ctx->pc = 0x3466D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3466D0u;
    // 0x3466d4: 0x9204000a  lbu         $a0, 0xA($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x3466D0u, 0x3466D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3466D8u;
label_3466d8:
    // 0x3466d8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3466d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3466dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3466dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3466e0: 0xc0c292c  jal         func_30A4B0
    ctx->pc = 0x3466E0u;
    SET_GPR_U32(ctx, 31, 0x3466E8u);
    ctx->pc = 0x3466E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3466E0u;
    // 0x3466e4: 0x27a40034  addiu       $a0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A4B0u, 0x3466E0u, 0x3466E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3466E8u;
label_3466e8:
    // 0x3466e8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3466e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3466ec: 0x9206000a  lbu         $a2, 0xA($s0)
    ctx->pc = 0x3466ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x3466f0: 0xc0c2ae4  jal         func_30AB90
    ctx->pc = 0x3466F0u;
    SET_GPR_U32(ctx, 31, 0x3466F8u);
    ctx->pc = 0x3466F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3466F0u;
    // 0x3466f4: 0x27a4003e  addiu       $a0, $sp, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30AB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30AB90u, 0x3466F0u, 0x3466F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3466F8u;
label_3466f8:
    // 0x3466f8: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x3466f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x3466fc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3466fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346700: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x346700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346704: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x346704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x346708: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346708u;
    SET_GPR_U32(ctx, 31, 0x346710u);
    ctx->pc = 0x34670Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346708u;
    // 0x34670c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346708u, 0x346710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346710u;
label_346710:
    // 0x346710: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x346710u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x346714: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x346714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346718: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x346718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34671c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34671cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x346720: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346720u;
    SET_GPR_U32(ctx, 31, 0x346728u);
    ctx->pc = 0x346724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346720u;
    // 0x346724: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346720u, 0x346728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346728u;
label_346728:
    // 0x346728: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x346728u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x34672c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x34672cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346730: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x346730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x346734: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x346734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x346738: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346738u;
    SET_GPR_U32(ctx, 31, 0x346740u);
    ctx->pc = 0x34673Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346738u;
    // 0x34673c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346738u, 0x346740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346740u;
label_346740:
    // 0x346740: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x346740u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x346744: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x346744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346748: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x346748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34674c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x34674cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x346750: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346750u;
    SET_GPR_U32(ctx, 31, 0x346758u);
    ctx->pc = 0x346754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346750u;
    // 0x346754: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346750u, 0x346758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346758u;
label_346758:
    // 0x346758: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x346758u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x34675c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x34675cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346760: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x346760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x346764: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x346764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x346768: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346768u;
    SET_GPR_U32(ctx, 31, 0x346770u);
    ctx->pc = 0x34676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346768u;
    // 0x34676c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346768u, 0x346770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346770u;
label_346770:
    // 0x346770: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x346770u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x346774: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x346774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346778: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x346778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34677c: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x34677cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x346780: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346780u;
    SET_GPR_U32(ctx, 31, 0x346788u);
    ctx->pc = 0x346784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346780u;
    // 0x346784: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346780u, 0x346788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346788u;
label_346788:
    // 0x346788: 0x240400aa  addiu       $a0, $zero, 0xAA
    ctx->pc = 0x346788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x34678c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x34678cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346790: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x346790u;
    SET_GPR_U32(ctx, 31, 0x346798u);
    ctx->pc = 0x346794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346790u;
    // 0x346794: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x346790u, 0x346798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346798u;
label_346798:
    // 0x346798: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x346798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34679c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x34679cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3467a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3467a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3467a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3467a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3467a8: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x3467a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x3467ac: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3467acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3467b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3467B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3467B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3467B0u;
        // 0x3467b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3467B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3467B8u;
    // 0x3467b8: 0x0  nop
    ctx->pc = 0x3467b8u;
    // NOP
    // 0x3467bc: 0x0  nop
    ctx->pc = 0x3467bcu;
    // NOP
    ctx->pc = 0x3467c0u;
}
