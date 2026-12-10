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

// Function: sub_003467C0
// Address: 0x3467c0 - 0x3468d0
void sub_003467C0_0x3467c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003467C0_0x3467c0");
#endif

    switch (ctx->pc) {
        case 0x3467e0u: goto label_3467e0;
        case 0x3467e8u: goto label_3467e8;
        case 0x3467f8u: goto label_3467f8;
        case 0x346808u: goto label_346808;
        case 0x346820u: goto label_346820;
        case 0x346838u: goto label_346838;
        case 0x346850u: goto label_346850;
        case 0x346868u: goto label_346868;
        case 0x346880u: goto label_346880;
        case 0x346898u: goto label_346898;
        case 0x3468a8u: goto label_3468a8;
        default: break;
    }

    ctx->pc = 0x3467c0u;

    // 0x3467c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3467c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3467c4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3467c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3467c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3467c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3467cc: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x3467ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x3467d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3467d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3467d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3467d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3467d8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3467D8u;
    SET_GPR_U32(ctx, 31, 0x3467E0u);
    ctx->pc = 0x3467DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3467D8u;
    // 0x3467dc: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3467D8u, 0x3467E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3467E0u;
label_3467e0:
    // 0x3467e0: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x3467E0u;
    SET_GPR_U32(ctx, 31, 0x3467E8u);
    ctx->pc = 0x3467E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3467E0u;
    // 0x3467e4: 0x9204000a  lbu         $a0, 0xA($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x3467E0u, 0x3467E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3467E8u;
label_3467e8:
    // 0x3467e8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3467e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3467ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3467ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3467f0: 0xc0c292c  jal         func_30A4B0
    ctx->pc = 0x3467F0u;
    SET_GPR_U32(ctx, 31, 0x3467F8u);
    ctx->pc = 0x3467F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3467F0u;
    // 0x3467f4: 0x27a40034  addiu       $a0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A4B0u, 0x3467F0u, 0x3467F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3467F8u;
label_3467f8:
    // 0x3467f8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3467f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3467fc: 0x9206000a  lbu         $a2, 0xA($s0)
    ctx->pc = 0x3467fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x346800: 0xc0c2ae4  jal         func_30AB90
    ctx->pc = 0x346800u;
    SET_GPR_U32(ctx, 31, 0x346808u);
    ctx->pc = 0x346804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346800u;
    // 0x346804: 0x27a4003e  addiu       $a0, $sp, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30AB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30AB90u, 0x346800u, 0x346808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346808u;
label_346808:
    // 0x346808: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x346808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x34680c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x34680cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x346810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346814: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x346814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x346818: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346818u;
    SET_GPR_U32(ctx, 31, 0x346820u);
    ctx->pc = 0x34681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346818u;
    // 0x34681c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346818u, 0x346820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346820u;
label_346820:
    // 0x346820: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x346820u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x346824: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x346824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346828: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x346828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34682c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34682cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x346830: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346830u;
    SET_GPR_U32(ctx, 31, 0x346838u);
    ctx->pc = 0x346834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346830u;
    // 0x346834: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346830u, 0x346838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346838u;
label_346838:
    // 0x346838: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x346838u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x34683c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x34683cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346840: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x346840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x346844: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x346844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x346848: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346848u;
    SET_GPR_U32(ctx, 31, 0x346850u);
    ctx->pc = 0x34684Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346848u;
    // 0x34684c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346848u, 0x346850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346850u;
label_346850:
    // 0x346850: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x346850u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x346854: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x346854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346858: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x346858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34685c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x34685cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x346860: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346860u;
    SET_GPR_U32(ctx, 31, 0x346868u);
    ctx->pc = 0x346864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346860u;
    // 0x346864: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346860u, 0x346868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346868u;
label_346868:
    // 0x346868: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x346868u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x34686c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x34686cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346870: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x346870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x346874: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x346874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x346878: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346878u;
    SET_GPR_U32(ctx, 31, 0x346880u);
    ctx->pc = 0x34687Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346878u;
    // 0x34687c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346878u, 0x346880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346880u;
label_346880:
    // 0x346880: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x346880u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x346884: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x346884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346888: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x346888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34688c: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x34688cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x346890: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346890u;
    SET_GPR_U32(ctx, 31, 0x346898u);
    ctx->pc = 0x346894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346890u;
    // 0x346894: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346890u, 0x346898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346898u;
label_346898:
    // 0x346898: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x346898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x34689c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x34689cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3468a0: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3468A0u;
    SET_GPR_U32(ctx, 31, 0x3468A8u);
    ctx->pc = 0x3468A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3468A0u;
    // 0x3468a4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3468A0u, 0x3468A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3468A8u;
label_3468a8:
    // 0x3468a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3468a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3468ac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x3468acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3468b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3468b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3468b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3468b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3468b8: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x3468b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x3468bc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3468bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3468c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3468C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3468C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3468C0u;
        // 0x3468c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3468C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3468C8u;
    // 0x3468c8: 0x0  nop
    ctx->pc = 0x3468c8u;
    // NOP
    // 0x3468cc: 0x0  nop
    ctx->pc = 0x3468ccu;
    // NOP
    ctx->pc = 0x3468d0u;
}
