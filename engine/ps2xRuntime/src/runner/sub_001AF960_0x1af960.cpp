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

// Function: sub_001AF960
// Address: 0x1af960 - 0x1afad0
void sub_001AF960_0x1af960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF960_0x1af960");
#endif

    switch (ctx->pc) {
        case 0x1af9a8u: goto label_1af9a8;
        case 0x1af9b0u: goto label_1af9b0;
        case 0x1af9b8u: goto label_1af9b8;
        case 0x1af9c0u: goto label_1af9c0;
        case 0x1af9c8u: goto label_1af9c8;
        case 0x1af9d0u: goto label_1af9d0;
        case 0x1af9d8u: goto label_1af9d8;
        case 0x1af9e0u: goto label_1af9e0;
        case 0x1af9e8u: goto label_1af9e8;
        case 0x1af9f0u: goto label_1af9f0;
        case 0x1af9f8u: goto label_1af9f8;
        case 0x1afa00u: goto label_1afa00;
        case 0x1afa1cu: goto label_1afa1c;
        case 0x1afa2cu: goto label_1afa2c;
        case 0x1afa3cu: goto label_1afa3c;
        case 0x1afa44u: goto label_1afa44;
        case 0x1afa60u: goto label_1afa60;
        case 0x1afa84u: goto label_1afa84;
        case 0x1afa9cu: goto label_1afa9c;
        default: break;
    }

    ctx->pc = 0x1af960u;

    // 0x1af960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1af960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1af964: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1af964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1af968: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1af968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1af96c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1af96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1af970: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1af970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1af974: 0x8c442310  lw          $a0, 0x2310($v0)
    ctx->pc = 0x1af974u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x502310u));
    // 0x1af978: 0x10830040  beq         $a0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1AF978u;
    {
        const bool branch_taken_0x1af978 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AF97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF978u;
        // 0x1af97c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af978) {
            ctx->pc = 0x1AFA7Cu;
            goto label_1afa7c;
        }
    }
    ctx->pc = 0x1AF980u;
    // 0x1af980: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1af980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af984: 0x10820034  beq         $a0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1AF984u;
    {
        const bool branch_taken_0x1af984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1af984) {
            ctx->pc = 0x1AFA58u;
            goto label_1afa58;
        }
    }
    ctx->pc = 0x1AF98Cu;
    // 0x1af98c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1af98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af990: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1AF990u;
    {
        const bool branch_taken_0x1af990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1af990) {
            ctx->pc = 0x1AFA14u;
            goto label_1afa14;
        }
    }
    ctx->pc = 0x1AF998u;
    // 0x1af998: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AF998u;
    {
        const bool branch_taken_0x1af998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af998) {
            ctx->pc = 0x1AF99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF998u;
            // 0x1af99c: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF9A8u;
            goto label_1af9a8;
        }
    }
    ctx->pc = 0x1AF9A0u;
    // 0x1af9a0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1AF9A0u;
    {
        const bool branch_taken_0x1af9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF9A0u;
        // 0x1af9a4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af9a0) {
            ctx->pc = 0x1AFAB4u;
            goto label_1afab4;
        }
    }
    ctx->pc = 0x1AF9A8u;
label_1af9a8:
    // 0x1af9a8: 0xc074f94  jal         func_1D3E50
    ctx->pc = 0x1AF9A8u;
    SET_GPR_U32(ctx, 31, 0x1AF9B0u);
    ctx->pc = 0x1D3E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E50u, 0x1AF9A8u, 0x1AF9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9B0u;
label_1af9b0:
    // 0x1af9b0: 0xc098ac4  jal         func_262B10
    ctx->pc = 0x1AF9B0u;
    SET_GPR_U32(ctx, 31, 0x1AF9B8u);
    ctx->pc = 0x1AF9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9B0u;
    // 0x1af9b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262B10u, 0x1AF9B0u, 0x1AF9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9B8u;
label_1af9b8:
    // 0x1af9b8: 0xc068f50  jal         func_1A3D40
    ctx->pc = 0x1AF9B8u;
    SET_GPR_U32(ctx, 31, 0x1AF9C0u);
    ctx->pc = 0x1A3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3D40u, 0x1AF9B8u, 0x1AF9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9C0u;
label_1af9c0:
    // 0x1af9c0: 0xc06e234  jal         func_1B88D0
    ctx->pc = 0x1AF9C0u;
    SET_GPR_U32(ctx, 31, 0x1AF9C8u);
    ctx->pc = 0x1B88D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B88D0u, 0x1AF9C0u, 0x1AF9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9C8u;
label_1af9c8:
    // 0x1af9c8: 0xc05f778  jal         func_17DDE0
    ctx->pc = 0x1AF9C8u;
    SET_GPR_U32(ctx, 31, 0x1AF9D0u);
    ctx->pc = 0x1AF9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9C8u;
    // 0x1af9cc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DDE0u, 0x1AF9C8u, 0x1AF9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9D0u;
label_1af9d0:
    // 0x1af9d0: 0xc05f774  jal         func_17DDD0
    ctx->pc = 0x1AF9D0u;
    SET_GPR_U32(ctx, 31, 0x1AF9D8u);
    ctx->pc = 0x1AF9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9D0u;
    // 0x1af9d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DDD0u, 0x1AF9D0u, 0x1AF9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9D8u;
label_1af9d8:
    // 0x1af9d8: 0xc09c70c  jal         func_271C30
    ctx->pc = 0x1AF9D8u;
    SET_GPR_U32(ctx, 31, 0x1AF9E0u);
    ctx->pc = 0x1AF9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9D8u;
    // 0x1af9dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271C30u, 0x1AF9D8u, 0x1AF9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9E0u;
label_1af9e0:
    // 0x1af9e0: 0xc09c708  jal         func_271C20
    ctx->pc = 0x1AF9E0u;
    SET_GPR_U32(ctx, 31, 0x1AF9E8u);
    ctx->pc = 0x1AF9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9E0u;
    // 0x1af9e4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271C20u, 0x1AF9E0u, 0x1AF9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9E8u;
label_1af9e8:
    // 0x1af9e8: 0xc0b0600  jal         func_2C1800
    ctx->pc = 0x1AF9E8u;
    SET_GPR_U32(ctx, 31, 0x1AF9F0u);
    ctx->pc = 0x2C1800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1800u, 0x1AF9E8u, 0x1AF9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9F0u;
label_1af9f0:
    // 0x1af9f0: 0xc0cd2ac  jal         func_334AB0
    ctx->pc = 0x1AF9F0u;
    SET_GPR_U32(ctx, 31, 0x1AF9F8u);
    ctx->pc = 0x334AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334AB0u, 0x1AF9F0u, 0x1AF9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9F8u;
label_1af9f8:
    // 0x1af9f8: 0xc0cd224  jal         func_334890
    ctx->pc = 0x1AF9F8u;
    SET_GPR_U32(ctx, 31, 0x1AFA00u);
    ctx->pc = 0x334890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334890u, 0x1AF9F8u, 0x1AFA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA00u;
label_1afa00:
    // 0x1afa00: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1afa00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1afa04: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1afa04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1afa08: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1afa08u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1afa0c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1afa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1afa10: 0xac432310  sw          $v1, 0x2310($v0)
    ctx->pc = 0x1afa10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x502310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502310u, _value); } while (0);
label_1afa14:
    // 0x1afa14: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1AFA14u;
    SET_GPR_U32(ctx, 31, 0x1AFA1Cu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1AFA14u, 0x1AFA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA1Cu;
label_1afa1c:
    // 0x1afa1c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1AFA1Cu;
    {
        const bool branch_taken_0x1afa1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afa1c) {
            ctx->pc = 0x1AFAB4u;
            goto label_1afab4;
        }
    }
    ctx->pc = 0x1AFA24u;
    // 0x1afa24: 0xc0b04cc  jal         func_2C1330
    ctx->pc = 0x1AFA24u;
    SET_GPR_U32(ctx, 31, 0x1AFA2Cu);
    ctx->pc = 0x2C1330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1330u, 0x1AFA24u, 0x1AFA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA2Cu;
label_1afa2c:
    // 0x1afa2c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1AFA2Cu;
    {
        const bool branch_taken_0x1afa2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1afa2c) {
            ctx->pc = 0x1AFAB4u;
            goto label_1afab4;
        }
    }
    ctx->pc = 0x1AFA34u;
    // 0x1afa34: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x1AFA34u;
    SET_GPR_U32(ctx, 31, 0x1AFA3Cu);
    ctx->pc = 0x1AFA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA34u;
    // 0x1afa38: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x1AFA34u, 0x1AFA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA3Cu;
label_1afa3c:
    // 0x1afa3c: 0xc0ae2c4  jal         func_2B8B10
    ctx->pc = 0x1AFA3Cu;
    SET_GPR_U32(ctx, 31, 0x1AFA44u);
    ctx->pc = 0x2B8B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8B10u, 0x1AFA3Cu, 0x1AFA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA44u;
label_1afa44:
    // 0x1afa44: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1afa44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1afa48: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1afa48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1afa4c: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1afa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1afa50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1afa50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1afa54: 0xac432310  sw          $v1, 0x2310($v0)
    ctx->pc = 0x1afa54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x502310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502310u, _value); } while (0);
label_1afa58:
    // 0x1afa58: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1AFA58u;
    SET_GPR_U32(ctx, 31, 0x1AFA60u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1AFA58u, 0x1AFA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA60u;
label_1afa60:
    // 0x1afa60: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1AFA60u;
    {
        const bool branch_taken_0x1afa60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afa60) {
            ctx->pc = 0x1AFAB4u;
            goto label_1afab4;
        }
    }
    ctx->pc = 0x1AFA68u;
    // 0x1afa68: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1afa68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1afa6c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1afa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1afa70: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1afa70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1afa74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1afa74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1afa78: 0xac432310  sw          $v1, 0x2310($v0)
    ctx->pc = 0x1afa78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x502310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502310u, _value); } while (0);
label_1afa7c:
    // 0x1afa7c: 0xc06e220  jal         func_1B8880
    ctx->pc = 0x1AFA7Cu;
    SET_GPR_U32(ctx, 31, 0x1AFA84u);
    ctx->pc = 0x1B8880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8880u, 0x1AFA7Cu, 0x1AFA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA84u;
label_1afa84:
    // 0x1afa84: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1afa84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1afa88: 0x3c03001b  lui         $v1, 0x1B
    ctx->pc = 0x1afa88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27 << 16));
    // 0x1afa8c: 0x8c420a54  lw          $v0, 0xA54($v0)
    ctx->pc = 0x1afa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A54u));
    // 0x1afa90: 0x2463f960  addiu       $v1, $v1, -0x6A0
    ctx->pc = 0x1afa90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965600));
    // 0x1afa94: 0xc05351c  jal         func_14D470
    ctx->pc = 0x1AFA94u;
    SET_GPR_U32(ctx, 31, 0x1AFA9Cu);
    ctx->pc = 0x1AFA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA94u;
    // 0x1afa98: 0x622018  mult        $a0, $v1, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D470u, 0x1AFA94u, 0x1AFA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA9Cu;
label_1afa9c:
    // 0x1afa9c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1afa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1afaa0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1afaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1afaa4: 0x8c632310  lw          $v1, 0x2310($v1)
    ctx->pc = 0x1afaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502310u));
    // 0x1afaa8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1afaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1afaac: 0xac432310  sw          $v1, 0x2310($v0)
    ctx->pc = 0x1afaacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x502310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502310u, _value); } while (0);
    // 0x1afab0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1afab0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1afab4:
    // 0x1afab4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1afab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afab8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1afab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1afabc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1afabcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1afac0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AFAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFAC0u;
        // 0x1afac4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AFAC8u;
    // 0x1afac8: 0x0  nop
    ctx->pc = 0x1afac8u;
    // NOP
    // 0x1afacc: 0x0  nop
    ctx->pc = 0x1afaccu;
    // NOP
    ctx->pc = 0x1afad0u;
}
