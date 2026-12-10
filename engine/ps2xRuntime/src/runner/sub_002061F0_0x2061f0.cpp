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

// Function: sub_002061F0
// Address: 0x2061f0 - 0x206750
void sub_002061F0_0x2061f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002061F0_0x2061f0");
#endif

    switch (ctx->pc) {
        case 0x20620cu: goto label_20620c;
        case 0x206214u: goto label_206214;
        case 0x206228u: goto label_206228;
        case 0x206230u: goto label_206230;
        case 0x20623cu: goto label_20623c;
        case 0x206248u: goto label_206248;
        case 0x206250u: goto label_206250;
        case 0x206258u: goto label_206258;
        case 0x206280u: goto label_206280;
        case 0x20628cu: goto label_20628c;
        case 0x206294u: goto label_206294;
        case 0x20629cu: goto label_20629c;
        case 0x2062a4u: goto label_2062a4;
        case 0x2062acu: goto label_2062ac;
        case 0x2062b4u: goto label_2062b4;
        case 0x2062c8u: goto label_2062c8;
        case 0x2062d0u: goto label_2062d0;
        case 0x2062d8u: goto label_2062d8;
        case 0x2062ecu: goto label_2062ec;
        case 0x2062f4u: goto label_2062f4;
        case 0x2062fcu: goto label_2062fc;
        case 0x206304u: goto label_206304;
        case 0x20630cu: goto label_20630c;
        case 0x206320u: goto label_206320;
        case 0x206328u: goto label_206328;
        case 0x206330u: goto label_206330;
        case 0x206344u: goto label_206344;
        case 0x20634cu: goto label_20634c;
        case 0x206354u: goto label_206354;
        case 0x206360u: goto label_206360;
        case 0x206370u: goto label_206370;
        case 0x20637cu: goto label_20637c;
        case 0x206384u: goto label_206384;
        case 0x20639cu: goto label_20639c;
        case 0x2063acu: goto label_2063ac;
        case 0x2063b0u: goto label_2063b0;
        case 0x2063c0u: goto label_2063c0;
        case 0x2063dcu: goto label_2063dc;
        case 0x2063e4u: goto label_2063e4;
        case 0x2063ecu: goto label_2063ec;
        case 0x2063fcu: goto label_2063fc;
        case 0x20640cu: goto label_20640c;
        case 0x206414u: goto label_206414;
        case 0x20643cu: goto label_20643c;
        case 0x206464u: goto label_206464;
        case 0x20648cu: goto label_20648c;
        case 0x2064b4u: goto label_2064b4;
        case 0x2064bcu: goto label_2064bc;
        case 0x2064c4u: goto label_2064c4;
        case 0x2064ccu: goto label_2064cc;
        case 0x2064d4u: goto label_2064d4;
        case 0x2064dcu: goto label_2064dc;
        case 0x2064e8u: goto label_2064e8;
        case 0x2064f0u: goto label_2064f0;
        case 0x2064f8u: goto label_2064f8;
        case 0x206508u: goto label_206508;
        case 0x206510u: goto label_206510;
        case 0x206524u: goto label_206524;
        case 0x20652cu: goto label_20652c;
        case 0x206534u: goto label_206534;
        case 0x20653cu: goto label_20653c;
        case 0x206548u: goto label_206548;
        case 0x206550u: goto label_206550;
        case 0x206568u: goto label_206568;
        case 0x206578u: goto label_206578;
        case 0x20657cu: goto label_20657c;
        case 0x20658cu: goto label_20658c;
        case 0x2065a8u: goto label_2065a8;
        case 0x2065b0u: goto label_2065b0;
        case 0x2065f0u: goto label_2065f0;
        case 0x2065fcu: goto label_2065fc;
        case 0x206604u: goto label_206604;
        case 0x20660cu: goto label_20660c;
        case 0x206614u: goto label_206614;
        case 0x206620u: goto label_206620;
        case 0x206628u: goto label_206628;
        case 0x206640u: goto label_206640;
        case 0x206650u: goto label_206650;
        case 0x206654u: goto label_206654;
        case 0x206664u: goto label_206664;
        case 0x206680u: goto label_206680;
        case 0x206688u: goto label_206688;
        case 0x206694u: goto label_206694;
        case 0x2066a0u: goto label_2066a0;
        case 0x2066a8u: goto label_2066a8;
        case 0x2066b0u: goto label_2066b0;
        case 0x2066c4u: goto label_2066c4;
        case 0x2066ccu: goto label_2066cc;
        case 0x2066d4u: goto label_2066d4;
        case 0x2066e8u: goto label_2066e8;
        case 0x2066f0u: goto label_2066f0;
        case 0x2066fcu: goto label_2066fc;
        case 0x206720u: goto label_206720;
        case 0x206728u: goto label_206728;
        case 0x206730u: goto label_206730;
        case 0x206738u: goto label_206738;
        default: break;
    }

    ctx->pc = 0x2061f0u;

    // 0x2061f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2061f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2061f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2061f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2061f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2061f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2061fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2061fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x206200: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x206200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x206204: 0xc099ef8  jal         func_267BE0
    ctx->pc = 0x206204u;
    SET_GPR_U32(ctx, 31, 0x20620Cu);
    ctx->pc = 0x206208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206204u;
    // 0x206208: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BE0u, 0x206204u, 0x20620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20620Cu;
label_20620c:
    // 0x20620c: 0xc0669f0  jal         func_19A7C0
    ctx->pc = 0x20620Cu;
    SET_GPR_U32(ctx, 31, 0x206214u);
    ctx->pc = 0x206210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20620Cu;
    // 0x206210: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A7C0u, 0x20620Cu, 0x206214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206214u;
label_206214:
    // 0x206214: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x206214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206218: 0x10430147  beq         $v0, $v1, . + 4 + (0x147 << 2)
    ctx->pc = 0x206218u;
    {
        const bool branch_taken_0x206218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x206218) {
            ctx->pc = 0x206738u;
            goto label_206738;
        }
    }
    ctx->pc = 0x206220u;
    // 0x206220: 0xc05f3c8  jal         func_17CF20
    ctx->pc = 0x206220u;
    SET_GPR_U32(ctx, 31, 0x206228u);
    ctx->pc = 0x17CF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF20u, 0x206220u, 0x206228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206228u;
label_206228:
    // 0x206228: 0xc05f3ec  jal         func_17CFB0
    ctx->pc = 0x206228u;
    SET_GPR_U32(ctx, 31, 0x206230u);
    ctx->pc = 0x17CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CFB0u, 0x206228u, 0x206230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206230u;
label_206230:
    // 0x206230: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x206230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x206234: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x206234u;
    SET_GPR_U32(ctx, 31, 0x20623Cu);
    ctx->pc = 0x206238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206234u;
    // 0x206238: 0x240500fe  addiu       $a1, $zero, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x206234u, 0x20623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20623Cu;
label_20623c:
    // 0x20623c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x20623cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x206240: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x206240u;
    SET_GPR_U32(ctx, 31, 0x206248u);
    ctx->pc = 0x206244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206240u;
    // 0x206244: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x206240u, 0x206248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206248u;
label_206248:
    // 0x206248: 0xc060600  jal         func_181800
    ctx->pc = 0x206248u;
    SET_GPR_U32(ctx, 31, 0x206250u);
    ctx->pc = 0x20624Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206248u;
    // 0x20624c: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181800u, 0x206248u, 0x206250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206250u;
label_206250:
    // 0x206250: 0xc0621dc  jal         func_188770
    ctx->pc = 0x206250u;
    SET_GPR_U32(ctx, 31, 0x206258u);
    ctx->pc = 0x206254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206250u;
    // 0x206254: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188770u, 0x206250u, 0x206258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206258u;
label_206258:
    // 0x206258: 0x2e010022  sltiu       $at, $s0, 0x22
    ctx->pc = 0x206258u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x20625c: 0x10200122  beqz        $at, . + 4 + (0x122 << 2)
    ctx->pc = 0x20625Cu;
    {
        const bool branch_taken_0x20625c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20625c) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x206264u;
    // 0x206264: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x206264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x206268: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x206268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20626c: 0x24636040  addiu       $v1, $v1, 0x6040
    ctx->pc = 0x20626cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24640));
    // 0x206270: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206274: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x206274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x206278: 0x400008  jr          $v0
    ctx->pc = 0x206278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x206280u: goto label_206280;
            case 0x20629Cu: goto label_20629c;
            case 0x2062ACu: goto label_2062ac;
            case 0x206304u: goto label_206304;
            case 0x2063ECu: goto label_2063ec;
            case 0x2064BCu: goto label_2064bc;
            case 0x2064CCu: goto label_2064cc;
            case 0x2064DCu: goto label_2064dc;
            case 0x2064F8u: goto label_2064f8;
            case 0x20653Cu: goto label_20653c;
            case 0x206614u: goto label_206614;
            case 0x2066A8u: goto label_2066a8;
            case 0x2066E8u: goto label_2066e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206278u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x206280u;
label_206280:
    // 0x206280: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x206280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x206284: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x206284u;
    SET_GPR_U32(ctx, 31, 0x20628Cu);
    ctx->pc = 0x206288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206284u;
    // 0x206288: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x206284u, 0x20628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20628Cu;
label_20628c:
    // 0x20628c: 0xc081f88  jal         func_207E20
    ctx->pc = 0x20628Cu;
    SET_GPR_U32(ctx, 31, 0x206294u);
    ctx->pc = 0x207E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207E20u, 0x20628Cu, 0x206294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206294u;
label_206294:
    // 0x206294: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x206294u;
    {
        const bool branch_taken_0x206294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206294u;
        // 0x206298: 0x2412000e  addiu       $s2, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206294) {
            ctx->pc = 0x2066ECu;
            goto label_2066ec;
        }
    }
    ctx->pc = 0x20629Cu;
label_20629c:
    // 0x20629c: 0xc081c50  jal         func_207140
    ctx->pc = 0x20629Cu;
    SET_GPR_U32(ctx, 31, 0x2062A4u);
    ctx->pc = 0x207140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207140u, 0x20629Cu, 0x2062A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2062A4u;
label_2062a4:
    // 0x2062a4: 0x10000110  b           . + 4 + (0x110 << 2)
    ctx->pc = 0x2062A4u;
    {
        const bool branch_taken_0x2062a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2062A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2062A4u;
        // 0x2062a8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2062a4) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x2062ACu;
label_2062ac:
    // 0x2062ac: 0xc0a74f4  jal         func_29D3D0
    ctx->pc = 0x2062ACu;
    SET_GPR_U32(ctx, 31, 0x2062B4u);
    ctx->pc = 0x29D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D3D0u, 0x2062ACu, 0x2062B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2062B4u;
label_2062b4:
    // 0x2062b4: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x2062b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x2062b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2062B8u;
    {
        const bool branch_taken_0x2062b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2062b8) {
            ctx->pc = 0x2062D0u;
            goto label_2062d0;
        }
    }
    ctx->pc = 0x2062C0u;
    // 0x2062c0: 0xc082114  jal         func_208450
    ctx->pc = 0x2062C0u;
    SET_GPR_U32(ctx, 31, 0x2062C8u);
    ctx->pc = 0x208450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208450u, 0x2062C0u, 0x2062C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2062C8u;
label_2062c8:
    // 0x2062c8: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x2062C8u;
    {
        const bool branch_taken_0x2062c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2062c8) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x2062D0u;
label_2062d0:
    // 0x2062d0: 0xc0a74f4  jal         func_29D3D0
    ctx->pc = 0x2062D0u;
    SET_GPR_U32(ctx, 31, 0x2062D8u);
    ctx->pc = 0x29D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D3D0u, 0x2062D0u, 0x2062D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2062D8u;
label_2062d8:
    // 0x2062d8: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x2062d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x2062dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2062DCu;
    {
        const bool branch_taken_0x2062dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2062dc) {
            ctx->pc = 0x2062F4u;
            goto label_2062f4;
        }
    }
    ctx->pc = 0x2062E4u;
    // 0x2062e4: 0xc08208c  jal         func_208230
    ctx->pc = 0x2062E4u;
    SET_GPR_U32(ctx, 31, 0x2062ECu);
    ctx->pc = 0x208230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208230u, 0x2062E4u, 0x2062ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2062ECu;
label_2062ec:
    // 0x2062ec: 0x100000fe  b           . + 4 + (0xFE << 2)
    ctx->pc = 0x2062ECu;
    {
        const bool branch_taken_0x2062ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2062ec) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x2062F4u;
label_2062f4:
    // 0x2062f4: 0xc081c50  jal         func_207140
    ctx->pc = 0x2062F4u;
    SET_GPR_U32(ctx, 31, 0x2062FCu);
    ctx->pc = 0x207140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207140u, 0x2062F4u, 0x2062FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2062FCu;
label_2062fc:
    // 0x2062fc: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x2062FCu;
    {
        const bool branch_taken_0x2062fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2062FCu;
        // 0x206300: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2062fc) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x206304u;
label_206304:
    // 0x206304: 0xc0a74f4  jal         func_29D3D0
    ctx->pc = 0x206304u;
    SET_GPR_U32(ctx, 31, 0x20630Cu);
    ctx->pc = 0x29D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D3D0u, 0x206304u, 0x20630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20630Cu;
label_20630c:
    // 0x20630c: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x20630cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x206310: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x206310u;
    {
        const bool branch_taken_0x206310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206310) {
            ctx->pc = 0x206328u;
            goto label_206328;
        }
    }
    ctx->pc = 0x206318u;
    // 0x206318: 0xc082114  jal         func_208450
    ctx->pc = 0x206318u;
    SET_GPR_U32(ctx, 31, 0x206320u);
    ctx->pc = 0x208450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208450u, 0x206318u, 0x206320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206320u;
label_206320:
    // 0x206320: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x206320u;
    {
        const bool branch_taken_0x206320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206320) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x206328u;
label_206328:
    // 0x206328: 0xc0a74f4  jal         func_29D3D0
    ctx->pc = 0x206328u;
    SET_GPR_U32(ctx, 31, 0x206330u);
    ctx->pc = 0x29D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D3D0u, 0x206328u, 0x206330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206330u;
label_206330:
    // 0x206330: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x206330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x206334: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x206334u;
    {
        const bool branch_taken_0x206334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206334) {
            ctx->pc = 0x206338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206334u;
            // 0x206338: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20634Cu;
            goto label_20634c;
        }
    }
    ctx->pc = 0x20633Cu;
    // 0x20633c: 0xc08208c  jal         func_208230
    ctx->pc = 0x20633Cu;
    SET_GPR_U32(ctx, 31, 0x206344u);
    ctx->pc = 0x208230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208230u, 0x20633Cu, 0x206344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206344u;
label_206344:
    // 0x206344: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x206344u;
    {
        const bool branch_taken_0x206344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206344) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x20634Cu;
label_20634c:
    // 0x20634c: 0xc0822a0  jal         func_208A80
    ctx->pc = 0x20634Cu;
    SET_GPR_U32(ctx, 31, 0x206354u);
    ctx->pc = 0x208A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208A80u, 0x20634Cu, 0x206354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206354u;
label_206354:
    // 0x206354: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x206354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x206358: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206358u;
    SET_GPR_U32(ctx, 31, 0x206360u);
    ctx->pc = 0x20635Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206358u;
    // 0x20635c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206358u, 0x206360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206360u;
label_206360:
    // 0x206360: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x206360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x206364: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206368: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206368u;
    SET_GPR_U32(ctx, 31, 0x206370u);
    ctx->pc = 0x20636Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206368u;
    // 0x20636c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206368u, 0x206370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206370u;
label_206370:
    // 0x206370: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206374: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206374u;
    SET_GPR_U32(ctx, 31, 0x20637Cu);
    ctx->pc = 0x206378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206374u;
    // 0x206378: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206374u, 0x20637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20637Cu;
label_20637c:
    // 0x20637c: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x20637Cu;
    SET_GPR_U32(ctx, 31, 0x206384u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x20637Cu, 0x206384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206384u;
label_206384:
    // 0x206384: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x206384u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x206388: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x206388u;
    {
        const bool branch_taken_0x206388 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x206388) {
            ctx->pc = 0x20639Cu;
            goto label_20639c;
        }
    }
    ctx->pc = 0x206390u;
    // 0x206390: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x206390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x206394: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206394u;
    SET_GPR_U32(ctx, 31, 0x20639Cu);
    ctx->pc = 0x206398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206394u;
    // 0x206398: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206394u, 0x20639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20639Cu;
label_20639c:
    // 0x20639c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x20639cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2063a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2063a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2063a4: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x2063A4u;
    SET_GPR_U32(ctx, 31, 0x2063ACu);
    ctx->pc = 0x2063A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2063A4u;
    // 0x2063a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x2063A4u, 0x2063ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2063ACu;
label_2063ac:
    // 0x2063ac: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x2063acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2063b0:
    // 0x2063b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2063b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2063b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2063b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2063b8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2063B8u;
    SET_GPR_U32(ctx, 31, 0x2063C0u);
    ctx->pc = 0x2063BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2063B8u;
    // 0x2063bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2063B8u, 0x2063C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2063C0u;
label_2063c0:
    // 0x2063c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2063c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2063c4: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x2063c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x2063c8: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2063C8u;
    {
        const bool branch_taken_0x2063c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2063c8) {
            ctx->pc = 0x2063B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2063b0;
        }
    }
    ctx->pc = 0x2063D0u;
    // 0x2063d0: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x2063d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2063d4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2063D4u;
    SET_GPR_U32(ctx, 31, 0x2063DCu);
    ctx->pc = 0x2063D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2063D4u;
    // 0x2063d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2063D4u, 0x2063DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2063DCu;
label_2063dc:
    // 0x2063dc: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x2063DCu;
    SET_GPR_U32(ctx, 31, 0x2063E4u);
    ctx->pc = 0x2063E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2063DCu;
    // 0x2063e0: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x2063DCu, 0x2063E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2063E4u;
label_2063e4:
    // 0x2063e4: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x2063E4u;
    {
        const bool branch_taken_0x2063e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2063e4) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x2063ECu;
label_2063ec:
    // 0x2063ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2063ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2063f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2063f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2063f4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2063F4u;
    SET_GPR_U32(ctx, 31, 0x2063FCu);
    ctx->pc = 0x2063F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2063F4u;
    // 0x2063f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2063F4u, 0x2063FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2063FCu;
label_2063fc:
    // 0x2063fc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2063fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x206400: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206404: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206404u;
    SET_GPR_U32(ctx, 31, 0x20640Cu);
    ctx->pc = 0x206408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206404u;
    // 0x206408: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206404u, 0x20640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20640Cu;
label_20640c:
    // 0x20640c: 0xc0680a0  jal         func_1A0280
    ctx->pc = 0x20640Cu;
    SET_GPR_U32(ctx, 31, 0x206414u);
    ctx->pc = 0x1A0280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0280u, 0x20640Cu, 0x206414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206414u;
label_206414:
    // 0x206414: 0x3c02be75  lui         $v0, 0xBE75
    ctx->pc = 0x206414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48757 << 16));
    // 0x206418: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x206418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x20641c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20641cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206420: 0x0  nop
    ctx->pc = 0x206420u;
    // NOP
    // 0x206424: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x206424u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206428: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x206428u;
    {
        const bool branch_taken_0x206428 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x206428) {
            ctx->pc = 0x206434u;
            goto label_206434;
        }
    }
    ctx->pc = 0x206430u;
    // 0x206430: 0x36100010  ori         $s0, $s0, 0x10
    ctx->pc = 0x206430u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
label_206434:
    // 0x206434: 0xc0680a0  jal         func_1A0280
    ctx->pc = 0x206434u;
    SET_GPR_U32(ctx, 31, 0x20643Cu);
    ctx->pc = 0x1A0280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0280u, 0x206434u, 0x20643Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20643Cu;
label_20643c:
    // 0x20643c: 0x3c023e75  lui         $v0, 0x3E75
    ctx->pc = 0x20643cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15989 << 16));
    // 0x206440: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x206440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x206444: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x206444u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206448: 0x0  nop
    ctx->pc = 0x206448u;
    // NOP
    // 0x20644c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x20644cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206450: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x206450u;
    {
        const bool branch_taken_0x206450 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x206450) {
            ctx->pc = 0x20645Cu;
            goto label_20645c;
        }
    }
    ctx->pc = 0x206458u;
    // 0x206458: 0x36100040  ori         $s0, $s0, 0x40
    ctx->pc = 0x206458u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
label_20645c:
    // 0x20645c: 0xc068120  jal         func_1A0480
    ctx->pc = 0x20645Cu;
    SET_GPR_U32(ctx, 31, 0x206464u);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x20645Cu, 0x206464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206464u;
label_206464:
    // 0x206464: 0x3c023e75  lui         $v0, 0x3E75
    ctx->pc = 0x206464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15989 << 16));
    // 0x206468: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x206468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x20646c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20646cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206470: 0x0  nop
    ctx->pc = 0x206470u;
    // NOP
    // 0x206474: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x206474u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x206478: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x206478u;
    {
        const bool branch_taken_0x206478 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x206478) {
            ctx->pc = 0x206484u;
            goto label_206484;
        }
    }
    ctx->pc = 0x206480u;
    // 0x206480: 0x36100003  ori         $s0, $s0, 0x3
    ctx->pc = 0x206480u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
label_206484:
    // 0x206484: 0xc068120  jal         func_1A0480
    ctx->pc = 0x206484u;
    SET_GPR_U32(ctx, 31, 0x20648Cu);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x206484u, 0x20648Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20648Cu;
label_20648c:
    // 0x20648c: 0x3c02be75  lui         $v0, 0xBE75
    ctx->pc = 0x20648cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48757 << 16));
    // 0x206490: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x206490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x206494: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x206494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x206498: 0x0  nop
    ctx->pc = 0x206498u;
    // NOP
    // 0x20649c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x20649cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2064a0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2064A0u;
    {
        const bool branch_taken_0x2064a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2064a0) {
            ctx->pc = 0x2064ACu;
            goto label_2064ac;
        }
    }
    ctx->pc = 0x2064A8u;
    // 0x2064a8: 0x3610000c  ori         $s0, $s0, 0xC
    ctx->pc = 0x2064a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)12);
label_2064ac:
    // 0x2064ac: 0xc0822a0  jal         func_208A80
    ctx->pc = 0x2064ACu;
    SET_GPR_U32(ctx, 31, 0x2064B4u);
    ctx->pc = 0x2064B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2064ACu;
    // 0x2064b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208A80u, 0x2064ACu, 0x2064B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2064B4u;
label_2064b4:
    // 0x2064b4: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x2064B4u;
    {
        const bool branch_taken_0x2064b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2064b4) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x2064BCu;
label_2064bc:
    // 0x2064bc: 0xc081bfc  jal         func_206FF0
    ctx->pc = 0x2064BCu;
    SET_GPR_U32(ctx, 31, 0x2064C4u);
    ctx->pc = 0x206FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206FF0u, 0x2064BCu, 0x2064C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2064C4u;
label_2064c4:
    // 0x2064c4: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x2064C4u;
    {
        const bool branch_taken_0x2064c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2064c4) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x2064CCu;
label_2064cc:
    // 0x2064cc: 0xc081bb8  jal         func_206EE0
    ctx->pc = 0x2064CCu;
    SET_GPR_U32(ctx, 31, 0x2064D4u);
    ctx->pc = 0x206EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206EE0u, 0x2064CCu, 0x2064D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2064D4u;
label_2064d4:
    // 0x2064d4: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x2064D4u;
    {
        const bool branch_taken_0x2064d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2064d4) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x2064DCu;
label_2064dc:
    // 0x2064dc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2064dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2064e0: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x2064E0u;
    SET_GPR_U32(ctx, 31, 0x2064E8u);
    ctx->pc = 0x2064E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2064E0u;
    // 0x2064e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x2064E0u, 0x2064E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2064E8u;
label_2064e8:
    // 0x2064e8: 0xc081a44  jal         func_206910
    ctx->pc = 0x2064E8u;
    SET_GPR_U32(ctx, 31, 0x2064F0u);
    ctx->pc = 0x206910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206910u, 0x2064E8u, 0x2064F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2064F0u;
label_2064f0:
    // 0x2064f0: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x2064F0u;
    {
        const bool branch_taken_0x2064f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2064f0) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x2064F8u;
label_2064f8:
    // 0x2064f8: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x2064f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2064fc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2064fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x206500: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x206500u;
    SET_GPR_U32(ctx, 31, 0x206508u);
    ctx->pc = 0x206504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206500u;
    // 0x206504: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x206500u, 0x206508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206508u;
label_206508:
    // 0x206508: 0xc0a74f4  jal         func_29D3D0
    ctx->pc = 0x206508u;
    SET_GPR_U32(ctx, 31, 0x206510u);
    ctx->pc = 0x29D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D3D0u, 0x206508u, 0x206510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206510u;
label_206510:
    // 0x206510: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x206510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x206514: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x206514u;
    {
        const bool branch_taken_0x206514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206514) {
            ctx->pc = 0x20652Cu;
            goto label_20652c;
        }
    }
    ctx->pc = 0x20651Cu;
    // 0x20651c: 0xc082114  jal         func_208450
    ctx->pc = 0x20651Cu;
    SET_GPR_U32(ctx, 31, 0x206524u);
    ctx->pc = 0x208450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208450u, 0x20651Cu, 0x206524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206524u;
label_206524:
    // 0x206524: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x206524u;
    {
        const bool branch_taken_0x206524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206524) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x20652Cu;
label_20652c:
    // 0x20652c: 0xc0819d4  jal         func_206750
    ctx->pc = 0x20652Cu;
    SET_GPR_U32(ctx, 31, 0x206534u);
    ctx->pc = 0x206750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206750u, 0x20652Cu, 0x206534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206534u;
label_206534:
    // 0x206534: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x206534u;
    {
        const bool branch_taken_0x206534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206534) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x20653Cu;
label_20653c:
    // 0x20653c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20653cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206540: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206540u;
    SET_GPR_U32(ctx, 31, 0x206548u);
    ctx->pc = 0x206544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206540u;
    // 0x206544: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206540u, 0x206548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206548u;
label_206548:
    // 0x206548: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x206548u;
    SET_GPR_U32(ctx, 31, 0x206550u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x206548u, 0x206550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206550u;
label_206550:
    // 0x206550: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x206550u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x206554: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x206554u;
    {
        const bool branch_taken_0x206554 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x206554) {
            ctx->pc = 0x206568u;
            goto label_206568;
        }
    }
    ctx->pc = 0x20655Cu;
    // 0x20655c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x20655cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x206560: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206560u;
    SET_GPR_U32(ctx, 31, 0x206568u);
    ctx->pc = 0x206564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206560u;
    // 0x206564: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206560u, 0x206568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206568u;
label_206568:
    // 0x206568: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x206568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x20656c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20656cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206570: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x206570u;
    SET_GPR_U32(ctx, 31, 0x206578u);
    ctx->pc = 0x206574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206570u;
    // 0x206574: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x206570u, 0x206578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206578u;
label_206578:
    // 0x206578: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x206578u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_20657c:
    // 0x20657c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20657cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206580: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206584: 0xc05f490  jal         func_17D240
    ctx->pc = 0x206584u;
    SET_GPR_U32(ctx, 31, 0x20658Cu);
    ctx->pc = 0x206588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206584u;
    // 0x206588: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x206584u, 0x20658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20658Cu;
label_20658c:
    // 0x20658c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20658cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206590: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x206590u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x206594: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x206594u;
    {
        const bool branch_taken_0x206594 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x206594) {
            ctx->pc = 0x20657Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20657c;
        }
    }
    ctx->pc = 0x20659Cu;
    // 0x20659c: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x20659cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2065a0: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2065A0u;
    SET_GPR_U32(ctx, 31, 0x2065A8u);
    ctx->pc = 0x2065A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2065A0u;
    // 0x2065a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2065A0u, 0x2065A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2065A8u;
label_2065a8:
    // 0x2065a8: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x2065A8u;
    SET_GPR_U32(ctx, 31, 0x2065B0u);
    ctx->pc = 0x2065ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2065A8u;
    // 0x2065ac: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x2065A8u, 0x2065B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2065B0u;
label_2065b0:
    // 0x2065b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2065b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2065b4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2065b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2065b8: 0x90452143  lbu         $a1, 0x2143($v0)
    ctx->pc = 0x2065b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572143u));
    // 0x2065bc: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2065BCu;
    {
        const bool branch_taken_0x2065bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2065bc) {
            ctx->pc = 0x2065F0u;
            goto label_2065f0;
        }
    }
    ctx->pc = 0x2065C4u;
    // 0x2065c4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2065c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2065c8: 0x10a40009  beq         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2065C8u;
    {
        const bool branch_taken_0x2065c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2065c8) {
            ctx->pc = 0x2065F0u;
            goto label_2065f0;
        }
    }
    ctx->pc = 0x2065D0u;
    // 0x2065d0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2065d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2065d4: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2065D4u;
    {
        const bool branch_taken_0x2065d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2065d4) {
            ctx->pc = 0x2065F0u;
            goto label_2065f0;
        }
    }
    ctx->pc = 0x2065DCu;
    // 0x2065dc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2065dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2065e0: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2065E0u;
    {
        const bool branch_taken_0x2065e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2065e0) {
            ctx->pc = 0x2065F0u;
            goto label_2065f0;
        }
    }
    ctx->pc = 0x2065E8u;
    // 0x2065e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2065E8u;
    {
        const bool branch_taken_0x2065e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2065ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2065E8u;
        // 0x2065ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2065e8) {
            ctx->pc = 0x206604u;
            goto label_206604;
        }
    }
    ctx->pc = 0x2065F0u;
label_2065f0:
    // 0x2065f0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x2065f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2065f4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2065F4u;
    SET_GPR_U32(ctx, 31, 0x2065FCu);
    ctx->pc = 0x2065F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2065F4u;
    // 0x2065f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2065F4u, 0x2065FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2065FCu;
label_2065fc:
    // 0x2065fc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2065FCu;
    {
        const bool branch_taken_0x2065fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2065fc) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x206604u;
label_206604:
    // 0x206604: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206604u;
    SET_GPR_U32(ctx, 31, 0x20660Cu);
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206604u, 0x20660Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20660Cu;
label_20660c:
    // 0x20660c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x20660Cu;
    {
        const bool branch_taken_0x20660c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20660c) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x206614u;
label_206614:
    // 0x206614: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206618: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206618u;
    SET_GPR_U32(ctx, 31, 0x206620u);
    ctx->pc = 0x20661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206618u;
    // 0x20661c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206618u, 0x206620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206620u;
label_206620:
    // 0x206620: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x206620u;
    SET_GPR_U32(ctx, 31, 0x206628u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x206620u, 0x206628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206628u;
label_206628:
    // 0x206628: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x206628u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x20662c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x20662Cu;
    {
        const bool branch_taken_0x20662c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20662c) {
            ctx->pc = 0x206640u;
            goto label_206640;
        }
    }
    ctx->pc = 0x206634u;
    // 0x206634: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x206634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x206638: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206638u;
    SET_GPR_U32(ctx, 31, 0x206640u);
    ctx->pc = 0x20663Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206638u;
    // 0x20663c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206638u, 0x206640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206640u;
label_206640:
    // 0x206640: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x206640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x206644: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206648: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x206648u;
    SET_GPR_U32(ctx, 31, 0x206650u);
    ctx->pc = 0x20664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206648u;
    // 0x20664c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x206648u, 0x206650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206650u;
label_206650:
    // 0x206650: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x206650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_206654:
    // 0x206654: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x206654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206658: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20665c: 0xc05f490  jal         func_17D240
    ctx->pc = 0x20665Cu;
    SET_GPR_U32(ctx, 31, 0x206664u);
    ctx->pc = 0x206660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20665Cu;
    // 0x206660: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x20665Cu, 0x206664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206664u;
label_206664:
    // 0x206664: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x206664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206668: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x206668u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x20666c: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20666Cu;
    {
        const bool branch_taken_0x20666c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20666c) {
            ctx->pc = 0x206654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206654;
        }
    }
    ctx->pc = 0x206674u;
    // 0x206674: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x206674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x206678: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206678u;
    SET_GPR_U32(ctx, 31, 0x206680u);
    ctx->pc = 0x20667Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206678u;
    // 0x20667c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206678u, 0x206680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206680u;
label_206680:
    // 0x206680: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x206680u;
    SET_GPR_U32(ctx, 31, 0x206688u);
    ctx->pc = 0x206684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206680u;
    // 0x206684: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x206680u, 0x206688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206688u;
label_206688:
    // 0x206688: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x206688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x20668c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x20668Cu;
    SET_GPR_U32(ctx, 31, 0x206694u);
    ctx->pc = 0x206690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20668Cu;
    // 0x206690: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x20668Cu, 0x206694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206694u;
label_206694:
    // 0x206694: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x206694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x206698: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206698u;
    SET_GPR_U32(ctx, 31, 0x2066A0u);
    ctx->pc = 0x20669Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206698u;
    // 0x20669c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206698u, 0x2066A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2066A0u;
label_2066a0:
    // 0x2066a0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2066A0u;
    {
        const bool branch_taken_0x2066a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2066a0) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x2066A8u;
label_2066a8:
    // 0x2066a8: 0xc0a74f4  jal         func_29D3D0
    ctx->pc = 0x2066A8u;
    SET_GPR_U32(ctx, 31, 0x2066B0u);
    ctx->pc = 0x29D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D3D0u, 0x2066A8u, 0x2066B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2066B0u;
label_2066b0:
    // 0x2066b0: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x2066b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x2066b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2066B4u;
    {
        const bool branch_taken_0x2066b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2066b4) {
            ctx->pc = 0x2066CCu;
            goto label_2066cc;
        }
    }
    ctx->pc = 0x2066BCu;
    // 0x2066bc: 0xc082114  jal         func_208450
    ctx->pc = 0x2066BCu;
    SET_GPR_U32(ctx, 31, 0x2066C4u);
    ctx->pc = 0x208450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208450u, 0x2066BCu, 0x2066C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2066C4u;
label_2066c4:
    // 0x2066c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2066C4u;
    {
        const bool branch_taken_0x2066c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2066c4) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x2066CCu;
label_2066cc:
    // 0x2066cc: 0xc0a74f4  jal         func_29D3D0
    ctx->pc = 0x2066CCu;
    SET_GPR_U32(ctx, 31, 0x2066D4u);
    ctx->pc = 0x29D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D3D0u, 0x2066CCu, 0x2066D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2066D4u;
label_2066d4:
    // 0x2066d4: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x2066d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x2066d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2066D8u;
    {
        const bool branch_taken_0x2066d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2066d8) {
            ctx->pc = 0x2066E8u;
            goto label_2066e8;
        }
    }
    ctx->pc = 0x2066E0u;
    // 0x2066e0: 0xc08208c  jal         func_208230
    ctx->pc = 0x2066E0u;
    SET_GPR_U32(ctx, 31, 0x2066E8u);
    ctx->pc = 0x208230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208230u, 0x2066E0u, 0x2066E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2066E8u;
label_2066e8:
    // 0x2066e8: 0x2412000e  addiu       $s2, $zero, 0xE
    ctx->pc = 0x2066e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2066ec:
    // 0x2066ec: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x2066ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2066f0:
    // 0x2066f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2066f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2066f4: 0xc05f4a0  jal         func_17D280
    ctx->pc = 0x2066F4u;
    SET_GPR_U32(ctx, 31, 0x2066FCu);
    ctx->pc = 0x2066F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2066F4u;
    // 0x2066f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D280u, 0x2066F4u, 0x2066FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2066FCu;
label_2066fc:
    // 0x2066fc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2066fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x206700: 0x2a410012  slti        $at, $s2, 0x12
    ctx->pc = 0x206700u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x206704: 0x1420fffa  bnez        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x206704u;
    {
        const bool branch_taken_0x206704 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x206708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206704u;
        // 0x206708: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206704) {
            ctx->pc = 0x2066F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2066f0;
        }
    }
    ctx->pc = 0x20670Cu;
    // 0x20670c: 0x8f8380dc  lw          $v1, -0x7F24($gp)
    ctx->pc = 0x20670cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934748)));
    // 0x206710: 0x16230005  bne         $s1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x206710u;
    {
        const bool branch_taken_0x206710 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x206710) {
            ctx->pc = 0x206728u;
            goto label_206728;
        }
    }
    ctx->pc = 0x206718u;
    // 0x206718: 0x6200003  bltz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x206718u;
    {
        const bool branch_taken_0x206718 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x206718) {
            ctx->pc = 0x206728u;
            goto label_206728;
        }
    }
    ctx->pc = 0x206720u;
label_206720:
    // 0x206720: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x206720u;
    {
        const bool branch_taken_0x206720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206720u;
        // 0x206724: 0xaf9180dc  sw          $s1, -0x7F24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294934748), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206720) {
            ctx->pc = 0x206738u;
            goto label_206738;
        }
    }
    ctx->pc = 0x206728u;
label_206728:
    // 0x206728: 0xc061374  jal         func_184DD0
    ctx->pc = 0x206728u;
    SET_GPR_U32(ctx, 31, 0x206730u);
    ctx->pc = 0x184DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184DD0u, 0x206728u, 0x206730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206730u;
label_206730:
    // 0x206730: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x206730u;
    {
        const bool branch_taken_0x206730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206730) {
            ctx->pc = 0x206720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206720;
        }
    }
    ctx->pc = 0x206738u;
label_206738:
    // 0x206738: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x206738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20673c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20673cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x206740: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x206740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206744: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x206744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206748: 0x3e00008  jr          $ra
    ctx->pc = 0x206748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206748u;
        // 0x20674c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206750u;
}
