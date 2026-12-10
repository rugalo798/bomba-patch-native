#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_defaultdataset_functions.h"


#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00904890
// Address: 0x904890 - 0x904a70
void sub_00904890_0x904890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00904890_0x904890");
#endif

    switch (ctx->pc) {
        case 0x9048bcu: goto label_9048bc;
        case 0x9048c4u: goto label_9048c4;
        case 0x9048ccu: goto label_9048cc;
        case 0x9048d4u: goto label_9048d4;
        case 0x9048dcu: goto label_9048dc;
        case 0x9048e4u: goto label_9048e4;
        case 0x9048ecu: goto label_9048ec;
        case 0x9048f8u: goto label_9048f8;
        case 0x904908u: goto label_904908;
        case 0x904910u: goto label_904910;
        case 0x904918u: goto label_904918;
        case 0x904928u: goto label_904928;
        case 0x904938u: goto label_904938;
        case 0x904944u: goto label_904944;
        case 0x904950u: goto label_904950;
        case 0x904958u: goto label_904958;
        case 0x904968u: goto label_904968;
        case 0x904978u: goto label_904978;
        case 0x904988u: goto label_904988;
        case 0x904998u: goto label_904998;
        case 0x9049a8u: goto label_9049a8;
        case 0x9049b0u: goto label_9049b0;
        case 0x9049c0u: goto label_9049c0;
        case 0x9049c8u: goto label_9049c8;
        case 0x9049d4u: goto label_9049d4;
        case 0x9049e0u: goto label_9049e0;
        case 0x9049ecu: goto label_9049ec;
        case 0x9049f8u: goto label_9049f8;
        case 0x904a04u: goto label_904a04;
        case 0x904a10u: goto label_904a10;
        case 0x904a18u: goto label_904a18;
        case 0x904a20u: goto label_904a20;
        case 0x904a28u: goto label_904a28;
        case 0x904a30u: goto label_904a30;
        case 0x904a3cu: goto label_904a3c;
        default: break;
    }

    ctx->pc = 0x904890u;

    // 0x904890: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x904890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x904894: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x904894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x904898: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x904898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x90489c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x90489cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x9048a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x9048a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x9048a4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x9048a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x9048a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x9048a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x9048ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x9048acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x9048b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x9048b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x9048b4: 0xc085e68  jal         func_2179A0
    ctx->pc = 0x9048B4u;
    SET_GPR_U32(ctx, 31, 0x9048BCu);
    ctx->pc = 0x9048B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9048B4u;
    // 0x9048b8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2179A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2179A0u, 0x9048B4u, 0x9048BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9048BCu;
label_9048bc:
    // 0x9048bc: 0xc085e64  jal         func_217990
    ctx->pc = 0x9048BCu;
    SET_GPR_U32(ctx, 31, 0x9048C4u);
    ctx->pc = 0x9048C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9048BCu;
    // 0x9048c0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217990u, 0x9048BCu, 0x9048C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9048C4u;
label_9048c4:
    // 0x9048c4: 0xc085e60  jal         func_217980
    ctx->pc = 0x9048C4u;
    SET_GPR_U32(ctx, 31, 0x9048CCu);
    ctx->pc = 0x9048C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9048C4u;
    // 0x9048c8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217980u, 0x9048C4u, 0x9048CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9048CCu;
label_9048cc:
    // 0x9048cc: 0xc085e5c  jal         func_217970
    ctx->pc = 0x9048CCu;
    SET_GPR_U32(ctx, 31, 0x9048D4u);
    ctx->pc = 0x9048D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9048CCu;
    // 0x9048d0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217970u, 0x9048CCu, 0x9048D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9048D4u;
label_9048d4:
    // 0x9048d4: 0xc085e58  jal         func_217960
    ctx->pc = 0x9048D4u;
    SET_GPR_U32(ctx, 31, 0x9048DCu);
    ctx->pc = 0x9048D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9048D4u;
    // 0x9048d8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217960u, 0x9048D4u, 0x9048DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9048DCu;
label_9048dc:
    // 0x9048dc: 0xc085e54  jal         func_217950
    ctx->pc = 0x9048DCu;
    SET_GPR_U32(ctx, 31, 0x9048E4u);
    ctx->pc = 0x9048E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9048DCu;
    // 0x9048e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217950u, 0x9048DCu, 0x9048E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9048E4u;
label_9048e4:
    // 0x9048e4: 0xc0b8ba8  jal         func_2E2EA0
    ctx->pc = 0x9048E4u;
    SET_GPR_U32(ctx, 31, 0x9048ECu);
    ctx->pc = 0x9048E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9048E4u;
    // 0x9048e8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2EA0u, 0x9048E4u, 0x9048ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9048ECu;
label_9048ec:
    // 0x9048ec: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x9048ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9048f0: 0xc0b8ac8  jal         func_2E2B20
    ctx->pc = 0x9048F0u;
    SET_GPR_U32(ctx, 31, 0x9048F8u);
    ctx->pc = 0x9048F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9048F0u;
    // 0x9048f4: 0x2404010c  addiu       $a0, $zero, 0x10C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2B20u, 0x9048F0u, 0x9048F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9048F8u;
label_9048f8:
    // 0x9048f8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x9048f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9048fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x9048fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904900: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x904900u;
    SET_GPR_U32(ctx, 31, 0x904908u);
    ctx->pc = 0x904904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904900u;
    // 0x904904: 0xaf80ac84  sw          $zero, -0x537C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945924), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x904900u, 0x904908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904908u;
label_904908:
    // 0x904908: 0xc0799ec  jal         func_1E67B0
    ctx->pc = 0x904908u;
    SET_GPR_U32(ctx, 31, 0x904910u);
    ctx->pc = 0x90490Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904908u;
    // 0x90490c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67B0u, 0x904908u, 0x904910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904910u;
label_904910:
    // 0x904910: 0x50400043  beql        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x904910u;
    {
        const bool branch_taken_0x904910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x904910) {
            ctx->pc = 0x904914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x904910u;
            // 0x904914: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x904A20u;
            goto label_904a20;
        }
    }
    ctx->pc = 0x904918u;
label_904918:
    // 0x904918: 0x3c04009e  lui         $a0, 0x9E
    ctx->pc = 0x904918u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)158 << 16));
    // 0x90491c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x90491cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x904920: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x904920u;
    SET_GPR_U32(ctx, 31, 0x904928u);
    ctx->pc = 0x904924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904920u;
    // 0x904924: 0x2484dad0  addiu       $a0, $a0, -0x2530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x904920u, 0x904928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904928u;
label_904928:
    // 0x904928: 0x3c04009d  lui         $a0, 0x9D
    ctx->pc = 0x904928u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)157 << 16));
    // 0x90492c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x90492cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x904930: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x904930u;
    SET_GPR_U32(ctx, 31, 0x904938u);
    ctx->pc = 0x904934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904930u;
    // 0x904934: 0x2484b590  addiu       $a0, $a0, -0x4A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x904930u, 0x904938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904938u;
label_904938:
    // 0x904938: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x904938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x90493c: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x90493Cu;
    SET_GPR_U32(ctx, 31, 0x904944u);
    ctx->pc = 0x904940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x90493Cu;
    // 0x904940: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x90493Cu, 0x904944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904944u;
label_904944:
    // 0x904944: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x904944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904948: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x904948u;
    SET_GPR_U32(ctx, 31, 0x904950u);
    ctx->pc = 0x90494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904948u;
    // 0x90494c: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x904948u, 0x904950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904950u;
label_904950:
    // 0x904950: 0xc085eec  jal         func_217BB0
    ctx->pc = 0x904950u;
    SET_GPR_U32(ctx, 31, 0x904958u);
    ctx->pc = 0x904954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904950u;
    // 0x904954: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217BB0u, 0x904950u, 0x904958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904958u;
label_904958:
    // 0x904958: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x904958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x90495c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x90495cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904960: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x904960u;
    SET_GPR_U32(ctx, 31, 0x904968u);
    ctx->pc = 0x904964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904960u;
    // 0x904964: 0x24845400  addiu       $a0, $a0, 0x5400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x904960u, 0x904968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904968u;
label_904968:
    // 0x904968: 0x3c04009a  lui         $a0, 0x9A
    ctx->pc = 0x904968u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)154 << 16));
    // 0x90496c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x90496cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x904970: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x904970u;
    SET_GPR_U32(ctx, 31, 0x904978u);
    ctx->pc = 0x904974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904970u;
    // 0x904974: 0x2484fa70  addiu       $a0, $a0, -0x590 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x904970u, 0x904978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904978u;
label_904978:
    // 0x904978: 0x3c04009a  lui         $a0, 0x9A
    ctx->pc = 0x904978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)154 << 16));
    // 0x90497c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x90497cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x904980: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x904980u;
    SET_GPR_U32(ctx, 31, 0x904988u);
    ctx->pc = 0x904984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904980u;
    // 0x904984: 0x248407c0  addiu       $a0, $a0, 0x7C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x904980u, 0x904988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904988u;
label_904988:
    // 0x904988: 0x3c04009a  lui         $a0, 0x9A
    ctx->pc = 0x904988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)154 << 16));
    // 0x90498c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x90498cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x904990: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x904990u;
    SET_GPR_U32(ctx, 31, 0x904998u);
    ctx->pc = 0x904994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904990u;
    // 0x904994: 0x2484e180  addiu       $a0, $a0, -0x1E80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x904990u, 0x904998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904998u;
label_904998:
    // 0x904998: 0x3c04009a  lui         $a0, 0x9A
    ctx->pc = 0x904998u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)154 << 16));
    // 0x90499c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x90499cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x9049a0: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x9049A0u;
    SET_GPR_U32(ctx, 31, 0x9049A8u);
    ctx->pc = 0x9049A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9049A0u;
    // 0x9049a4: 0x2484e830  addiu       $a0, $a0, -0x17D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x9049A0u, 0x9049A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9049A8u;
label_9049a8:
    // 0x9049a8: 0xc085eec  jal         func_217BB0
    ctx->pc = 0x9049A8u;
    SET_GPR_U32(ctx, 31, 0x9049B0u);
    ctx->pc = 0x9049ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9049A8u;
    // 0x9049ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217BB0u, 0x9049A8u, 0x9049B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9049B0u;
label_9049b0:
    // 0x9049b0: 0x3c04009d  lui         $a0, 0x9D
    ctx->pc = 0x9049b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)157 << 16));
    // 0x9049b4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x9049b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x9049b8: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x9049B8u;
    SET_GPR_U32(ctx, 31, 0x9049C0u);
    ctx->pc = 0x9049BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9049B8u;
    // 0x9049bc: 0x24849210  addiu       $a0, $a0, -0x6DF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x9049B8u, 0x9049C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9049C0u;
label_9049c0:
    // 0x9049c0: 0xc085eec  jal         func_217BB0
    ctx->pc = 0x9049C0u;
    SET_GPR_U32(ctx, 31, 0x9049C8u);
    ctx->pc = 0x9049C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9049C0u;
    // 0x9049c4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217BB0u, 0x9049C0u, 0x9049C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9049C8u;
label_9049c8:
    // 0x9049c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x9049c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9049cc: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x9049CCu;
    SET_GPR_U32(ctx, 31, 0x9049D4u);
    ctx->pc = 0x9049D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9049CCu;
    // 0x9049d0: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x9049CCu, 0x9049D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9049D4u;
label_9049d4:
    // 0x9049d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x9049d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9049d8: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x9049D8u;
    SET_GPR_U32(ctx, 31, 0x9049E0u);
    ctx->pc = 0x9049DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9049D8u;
    // 0x9049dc: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x9049D8u, 0x9049E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9049E0u;
label_9049e0:
    // 0x9049e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x9049e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9049e4: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x9049E4u;
    SET_GPR_U32(ctx, 31, 0x9049ECu);
    ctx->pc = 0x9049E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9049E4u;
    // 0x9049e8: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x9049E4u, 0x9049ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9049ECu;
label_9049ec:
    // 0x9049ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x9049ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9049f0: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x9049F0u;
    SET_GPR_U32(ctx, 31, 0x9049F8u);
    ctx->pc = 0x9049F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9049F0u;
    // 0x9049f4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x9049F0u, 0x9049F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9049F8u;
label_9049f8:
    // 0x9049f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x9049f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9049fc: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x9049FCu;
    SET_GPR_U32(ctx, 31, 0x904A04u);
    ctx->pc = 0x904A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9049FCu;
    // 0x904a00: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x9049FCu, 0x904A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904A04u;
label_904a04:
    // 0x904a04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x904a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904a08: 0xc085ee0  jal         func_217B80
    ctx->pc = 0x904A08u;
    SET_GPR_U32(ctx, 31, 0x904A10u);
    ctx->pc = 0x904A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904A08u;
    // 0x904a0c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217B80u, 0x904A08u, 0x904A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904A10u;
label_904a10:
    // 0x904a10: 0xc085eec  jal         func_217BB0
    ctx->pc = 0x904A10u;
    SET_GPR_U32(ctx, 31, 0x904A18u);
    ctx->pc = 0x904A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904A10u;
    // 0x904a14: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217BB0u, 0x904A10u, 0x904A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904A18u;
label_904a18:
    // 0x904a18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x904A18u;
    {
        const bool branch_taken_0x904a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x904A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904A18u;
        // 0x904a1c: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x904a18) {
            ctx->pc = 0x904A3Cu;
            goto label_904a3c;
        }
    }
    ctx->pc = 0x904A20u;
label_904a20:
    // 0x904a20: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x904A20u;
    SET_GPR_U32(ctx, 31, 0x904A28u);
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x904A20u, 0x904A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904A28u;
label_904a28:
    // 0x904a28: 0xc079b10  jal         func_1E6C40
    ctx->pc = 0x904A28u;
    SET_GPR_U32(ctx, 31, 0x904A30u);
    ctx->pc = 0x904A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904A28u;
    // 0x904a2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6C40u, 0x904A28u, 0x904A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904A30u;
label_904a30:
    // 0x904a30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x904a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x904a34: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x904A34u;
    {
        const bool branch_taken_0x904a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x904A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904A34u;
        // 0x904a38: 0xaf82ac84  sw          $v0, -0x537C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294945924), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x904a34) {
            ctx->pc = 0x904918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904918;
        }
    }
    ctx->pc = 0x904A3Cu;
label_904a3c:
    // 0x904a3c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x904a3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x904a40: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x904a40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x904a44: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x904a44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x904a48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x904a48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x904a4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x904a4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x904a50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x904a50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x904a54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x904a54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x904a58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x904a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x904a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x904A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x904A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904A5Cu;
        // 0x904a60: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x904A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x904A64u;
    // 0x904a64: 0x0  nop
    ctx->pc = 0x904a64u;
    // NOP
    // 0x904a68: 0x0  nop
    ctx->pc = 0x904a68u;
    // NOP
    // 0x904a6c: 0x0  nop
    ctx->pc = 0x904a6cu;
    // NOP
    ctx->pc = 0x904a70u;
}
