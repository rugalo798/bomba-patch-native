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

// Function: sub_001309A0
// Address: 0x1309a0 - 0x130cf0
void sub_001309A0_0x1309a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001309A0_0x1309a0");
#endif

    switch (ctx->pc) {
        case 0x130a04u: goto label_130a04;
        case 0x130a0cu: goto label_130a0c;
        case 0x130a60u: goto label_130a60;
        case 0x130a88u: goto label_130a88;
        case 0x130ab8u: goto label_130ab8;
        case 0x130af4u: goto label_130af4;
        case 0x130b28u: goto label_130b28;
        case 0x130b84u: goto label_130b84;
        case 0x130bacu: goto label_130bac;
        case 0x130bf0u: goto label_130bf0;
        case 0x130c20u: goto label_130c20;
        case 0x130c38u: goto label_130c38;
        case 0x130c58u: goto label_130c58;
        case 0x130c70u: goto label_130c70;
        case 0x130c94u: goto label_130c94;
        case 0x130cacu: goto label_130cac;
        default: break;
    }

    ctx->pc = 0x1309a0u;

    // 0x1309a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1309a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1309a4: 0x3c010045  lui         $at, 0x45
    ctx->pc = 0x1309a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)69 << 16));
    // 0x1309a8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1309a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1309ac: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x1309acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x1309b0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1309b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1309b4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1309b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1309b8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1309b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1309bc: 0x34219540  ori         $at, $at, 0x9540
    ctx->pc = 0x1309bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)38208);
    // 0x1309c0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1309c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1309c4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1309c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1309c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1309c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1309cc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1309ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1309d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1309d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1309d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1309d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1309d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1309d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1309dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1309dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1309e0: 0x8c44e000  lw          $a0, -0x2000($v0)
    ctx->pc = 0x1309e0u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000E000u)); // MMIO: 0x1000e000
    // 0x1309e4: 0xaf849acc  sw          $a0, -0x6534($gp)
    ctx->pc = 0x1309e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941388), GPR_U32(ctx, 4));
    // 0x1309e8: 0x8c44e000  lw          $a0, -0x2000($v0)
    ctx->pc = 0x1309e8u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000E000u)); // MMIO: 0x1000e000
    // 0x1309ec: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x1309ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x1309f0: 0xac44e000  sw          $a0, -0x2000($v0)
    ctx->pc = 0x1309f0u;
    runtime->Store32(rdram, ctx, 0x1000E000u, GPR_U32(ctx, 4)); // MMIO: 0x1000e000
    // 0x1309f4: 0xac43e010  sw          $v1, -0x1FF0($v0)
    ctx->pc = 0x1309f4u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 3)); // MMIO: 0x1000e010
    // 0x1309f8: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x1309f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1309fc: 0xc04be58  jal         func_12F960
    ctx->pc = 0x1309FCu;
    SET_GPR_U32(ctx, 31, 0x130A04u);
    ctx->pc = 0x130A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1309FCu;
    // 0x130a00: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F960u, 0x1309FCu, 0x130A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130A04u;
label_130a04:
    // 0x130a04: 0xc2342b0  jal         func_8D0AC0
    ctx->pc = 0x130A04u;
    SET_GPR_U32(ctx, 31, 0x130A0Cu);
    ctx->pc = 0x8D0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0AC0u, 0x130A04u, 0x130A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130A0Cu;
label_130a0c:
    // 0x130a0c: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x130a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130a10: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130a10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130a14: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x130a14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x130a18: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x130a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x130a1c: 0x34466750  ori         $a2, $v0, 0x6750
    ctx->pc = 0x130a1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26448);
    // 0x130a20: 0x24090100  addiu       $t1, $zero, 0x100
    ctx->pc = 0x130a20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x130a24: 0x240b0200  addiu       $t3, $zero, 0x200
    ctx->pc = 0x130a24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x130a28: 0x612021  addu        $a0, $v1, $at
    ctx->pc = 0x130a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x130a2c: 0x3c01002f  lui         $at, 0x2F
    ctx->pc = 0x130a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)47 << 16));
    // 0x130a30: 0x342125c0  ori         $at, $at, 0x25C0
    ctx->pc = 0x130a30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9664);
    // 0x130a34: 0x612821  addu        $a1, $v1, $at
    ctx->pc = 0x130a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x130a38: 0x3c01004b  lui         $at, 0x4B
    ctx->pc = 0x130a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)75 << 16));
    // 0x130a3c: 0x34215580  ori         $at, $at, 0x5580
    ctx->pc = 0x130a3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21888);
    // 0x130a40: 0x613821  addu        $a3, $v1, $at
    ctx->pc = 0x130a40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x130a44: 0x3c01002f  lui         $at, 0x2F
    ctx->pc = 0x130a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)47 << 16));
    // 0x130a48: 0x34211580  ori         $at, $at, 0x1580
    ctx->pc = 0x130a48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5504);
    // 0x130a4c: 0x614021  addu        $t0, $v1, $at
    ctx->pc = 0x130a4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x130a50: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130a50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130a54: 0x34219580  ori         $at, $at, 0x9580
    ctx->pc = 0x130a54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)38272);
    // 0x130a58: 0xc04ced4  jal         func_133B50
    ctx->pc = 0x130A58u;
    SET_GPR_U32(ctx, 31, 0x130A60u);
    ctx->pc = 0x130A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130A58u;
    // 0x130a5c: 0x615021  addu        $t2, $v1, $at (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133B50u, 0x130A58u, 0x130A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130A60u;
label_130a60:
    // 0x130a60: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130a64: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130a68: 0x3421ce30  ori         $at, $at, 0xCE30
    ctx->pc = 0x130a68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52784);
    // 0x130a6c: 0x3406c000  ori         $a2, $zero, 0xC000
    ctx->pc = 0x130a6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x130a70: 0x24076000  addiu       $a3, $zero, 0x6000
    ctx->pc = 0x130a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
    // 0x130a74: 0x412021  addu        $a0, $v0, $at
    ctx->pc = 0x130a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x130a78: 0x3c01004a  lui         $at, 0x4A
    ctx->pc = 0x130a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)74 << 16));
    // 0x130a7c: 0x34219580  ori         $at, $at, 0x9580
    ctx->pc = 0x130a7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)38272);
    // 0x130a80: 0xc04c810  jal         func_132040
    ctx->pc = 0x130A80u;
    SET_GPR_U32(ctx, 31, 0x130A88u);
    ctx->pc = 0x130A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130A80u;
    // 0x130a84: 0x412821  addu        $a1, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132040u, 0x130A80u, 0x130A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130A88u;
label_130a88:
    // 0x130a88: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130a8c: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130a90: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x130a90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x130a94: 0x3c070013  lui         $a3, 0x13
    ctx->pc = 0x130a94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19 << 16));
    // 0x130a98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x130a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130a9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x130a9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130aa0: 0x24e71480  addiu       $a3, $a3, 0x1480
    ctx->pc = 0x130aa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5248));
    // 0x130aa4: 0x412021  addu        $a0, $v0, $at
    ctx->pc = 0x130aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x130aa8: 0x3c010045  lui         $at, 0x45
    ctx->pc = 0x130aa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)69 << 16));
    // 0x130aac: 0x34219540  ori         $at, $at, 0x9540
    ctx->pc = 0x130aacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)38208);
    // 0x130ab0: 0xc04cec8  jal         func_133B20
    ctx->pc = 0x130AB0u;
    SET_GPR_U32(ctx, 31, 0x130AB8u);
    ctx->pc = 0x130AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130AB0u;
    // 0x130ab4: 0x414021  addu        $t0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133B20u, 0x130AB0u, 0x130AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130AB8u;
label_130ab8:
    // 0x130ab8: 0x8f828020  lw          $v0, -0x7FE0($gp)
    ctx->pc = 0x130ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934560)));
    // 0x130abc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x130ABCu;
    {
        const bool branch_taken_0x130abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x130abc) {
            ctx->pc = 0x130AF4u;
            goto label_130af4;
        }
    }
    ctx->pc = 0x130AC4u;
    // 0x130ac4: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130ac8: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130acc: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x130accu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x130ad0: 0x3c070013  lui         $a3, 0x13
    ctx->pc = 0x130ad0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19 << 16));
    // 0x130ad4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x130ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x130ad8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x130ad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130adc: 0x24e71390  addiu       $a3, $a3, 0x1390
    ctx->pc = 0x130adcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5008));
    // 0x130ae0: 0x412021  addu        $a0, $v0, $at
    ctx->pc = 0x130ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x130ae4: 0x3c010045  lui         $at, 0x45
    ctx->pc = 0x130ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)69 << 16));
    // 0x130ae8: 0x34219540  ori         $at, $at, 0x9540
    ctx->pc = 0x130ae8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)38208);
    // 0x130aec: 0xc04cec8  jal         func_133B20
    ctx->pc = 0x130AECu;
    SET_GPR_U32(ctx, 31, 0x130AF4u);
    ctx->pc = 0x130AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130AECu;
    // 0x130af0: 0x414021  addu        $t0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133B20u, 0x130AECu, 0x130AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130AF4u;
label_130af4:
    // 0x130af4: 0x8f869ab0  lw          $a2, -0x6550($gp)
    ctx->pc = 0x130af4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130af8: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130afc: 0x3421ce8c  ori         $at, $at, 0xCE8C
    ctx->pc = 0x130afcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52876);
    // 0x130b00: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x130b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x130b04: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x130b04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x130b08: 0xc12021  addu        $a0, $a2, $at
    ctx->pc = 0x130b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x130b0c: 0x6193c  dsll32      $v1, $a2, 4
    ctx->pc = 0x130b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 4));
    // 0x130b10: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x130b10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x130b14: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x130b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x130b18: 0x34218d00  ori         $at, $at, 0x8D00
    ctx->pc = 0x130b18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36096);
    // 0x130b1c: 0x622825  or          $a1, $v1, $v0
    ctx->pc = 0x130b1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x130b20: 0xc04cfc4  jal         func_133F10
    ctx->pc = 0x130B20u;
    SET_GPR_U32(ctx, 31, 0x130B28u);
    ctx->pc = 0x130B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130B20u;
    // 0x130b24: 0xc13021  addu        $a2, $a2, $at (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133F10u, 0x130B20u, 0x130B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130B28u;
label_130b28:
    // 0x130b28: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x130b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x130b2c: 0x3c010045  lui         $at, 0x45
    ctx->pc = 0x130b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)69 << 16));
    // 0x130b30: 0x27b20094  addiu       $s2, $sp, 0x94
    ctx->pc = 0x130b30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x130b34: 0x24420810  addiu       $v0, $v0, 0x810
    ctx->pc = 0x130b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2064));
    // 0x130b38: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x130b38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x130b3c: 0x27b700b0  addiu       $s7, $sp, 0xB0
    ctx->pc = 0x130b3cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x130b40: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x130b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130b44: 0x27b0009c  addiu       $s0, $sp, 0x9C
    ctx->pc = 0x130b44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x130b48: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x130b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x130b4c: 0x27b500a4  addiu       $s5, $sp, 0xA4
    ctx->pc = 0x130b4cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x130b50: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x130b50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x130b54: 0x27b600a0  addiu       $s6, $sp, 0xA0
    ctx->pc = 0x130b54u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x130b58: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x130b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x130b5c: 0x34218d40  ori         $at, $at, 0x8D40
    ctx->pc = 0x130b5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36160);
    // 0x130b60: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x130b60u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x130b64: 0x27b10098  addiu       $s1, $sp, 0x98
    ctx->pc = 0x130b64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x130b68: 0x27820000  addiu       $v0, $gp, 0x0
    ctx->pc = 0x130b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 0));
    // 0x130b6c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x130b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x130b70: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x130b70u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x130b74: 0x611021  addu        $v0, $v1, $at
    ctx->pc = 0x130b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x130b78: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x130b78u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
    // 0x130b7c: 0xc041458  jal         func_105160
    ctx->pc = 0x130B7Cu;
    SET_GPR_U32(ctx, 31, 0x130B84u);
    ctx->pc = 0x130B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130B7Cu;
    // 0x130b80: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105160u, 0x130B7Cu, 0x130B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130B84u;
label_130b84:
    // 0x130b84: 0x8f869ab0  lw          $a2, -0x6550($gp)
    ctx->pc = 0x130b84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130b88: 0x3c040054  lui         $a0, 0x54
    ctx->pc = 0x130b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)84 << 16));
    // 0x130b8c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x130b8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130b90: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x130b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x130b94: 0xac82cd84  sw          $v0, -0x327C($a0)
    ctx->pc = 0x130b94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294954372), GPR_U32(ctx, 2));
    // 0x130b98: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130b9c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x130b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130ba0: 0x8c64cd84  lw          $a0, -0x327C($v1)
    ctx->pc = 0x130ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954372)));
    // 0x130ba4: 0xc041928  jal         func_1064A0
    ctx->pc = 0x130BA4u;
    SET_GPR_U32(ctx, 31, 0x130BACu);
    ctx->pc = 0x130BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130BA4u;
    // 0x130ba8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1064A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1064A0u, 0x130BA4u, 0x130BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130BACu;
label_130bac:
    // 0x130bac: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x130bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x130bb0: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130bb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130bb4: 0x24423890  addiu       $v0, $v0, 0x3890
    ctx->pc = 0x130bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14480));
    // 0x130bb8: 0x34215580  ori         $at, $at, 0x5580
    ctx->pc = 0x130bb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21888);
    // 0x130bbc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x130bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x130bc0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x130bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x130bc4: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x130bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x130bc8: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x130bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
    // 0x130bcc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x130bccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x130bd0: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x130bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x130bd4: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x130bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x130bd8: 0x27820000  addiu       $v0, $gp, 0x0
    ctx->pc = 0x130bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 0));
    // 0x130bdc: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x130bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x130be0: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130be4: 0x411021  addu        $v0, $v0, $at
    ctx->pc = 0x130be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x130be8: 0xc041458  jal         func_105160
    ctx->pc = 0x130BE8u;
    SET_GPR_U32(ctx, 31, 0x130BF0u);
    ctx->pc = 0x130BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130BE8u;
    // 0x130bec: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105160u, 0x130BE8u, 0x130BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130BF0u;
label_130bf0:
    // 0x130bf0: 0x8f859ab0  lw          $a1, -0x6550($gp)
    ctx->pc = 0x130bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130bf4: 0x3c040054  lui         $a0, 0x54
    ctx->pc = 0x130bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)84 << 16));
    // 0x130bf8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x130bf8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130bfc: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130c00: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x130c00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x130c04: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x130c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x130c08: 0xac82cd80  sw          $v0, -0x3280($a0)
    ctx->pc = 0x130c08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294954368), GPR_U32(ctx, 2));
    // 0x130c0c: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130c10: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x130c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x130c14: 0x8c64cd80  lw          $a0, -0x3280($v1)
    ctx->pc = 0x130c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954368)));
    // 0x130c18: 0xc041928  jal         func_1064A0
    ctx->pc = 0x130C18u;
    SET_GPR_U32(ctx, 31, 0x130C20u);
    ctx->pc = 0x130C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C18u;
    // 0x130c1c: 0x412821  addu        $a1, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1064A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1064A0u, 0x130C18u, 0x130C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C20u;
label_130c20:
    // 0x130c20: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130c24: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130c24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130c28: 0x3421cd88  ori         $at, $at, 0xCD88
    ctx->pc = 0x130c28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52616);
    // 0x130c2c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x130c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130c30: 0xc04c8e4  jal         func_132390
    ctx->pc = 0x130C30u;
    SET_GPR_U32(ctx, 31, 0x130C38u);
    ctx->pc = 0x130C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C30u;
    // 0x130c34: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132390u, 0x130C30u, 0x130C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C38u;
label_130c38:
    // 0x130c38: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x130C38u;
    {
        const bool branch_taken_0x130c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x130c38) {
            ctx->pc = 0x130C44u;
            goto label_130c44;
        }
    }
    ctx->pc = 0x130C40u;
    // 0x130c40: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x130c40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_130c44:
    // 0x130c44: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130c44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130c48: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x130c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x130c4c: 0x24a5fc10  addiu       $a1, $a1, -0x3F0
    ctx->pc = 0x130c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966288));
    // 0x130c50: 0xc041410  jal         func_105040
    ctx->pc = 0x130C50u;
    SET_GPR_U32(ctx, 31, 0x130C58u);
    ctx->pc = 0x130C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C50u;
    // 0x130c54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105040u, 0x130C50u, 0x130C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C58u;
label_130c58:
    // 0x130c58: 0x8f859ab0  lw          $a1, -0x6550($gp)
    ctx->pc = 0x130c58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130c5c: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x130c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x130c60: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x130c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x130c64: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x130c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x130c68: 0xc0417aa  jal         func_105EA8
    ctx->pc = 0x130C68u;
    SET_GPR_U32(ctx, 31, 0x130C70u);
    ctx->pc = 0x130C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C68u;
    // 0x130c6c: 0xac62ce2c  sw          $v0, -0x31D4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954540), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105EA8u, 0x130C68u, 0x130C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C70u;
label_130c70:
    // 0x130c70: 0x8f879ab0  lw          $a3, -0x6550($gp)
    ctx->pc = 0x130c70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130c74: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x130c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x130c78: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130c78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130c7c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x130c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x130c80: 0x24a5fbc0  addiu       $a1, $a1, -0x440
    ctx->pc = 0x130c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966208));
    // 0x130c84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x130c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130c88: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x130c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x130c8c: 0xc04141c  jal         func_105070
    ctx->pc = 0x130C8Cu;
    SET_GPR_U32(ctx, 31, 0x130C94u);
    ctx->pc = 0x130C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C8Cu;
    // 0x130c90: 0xac62d0e4  sw          $v0, -0x2F1C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294955236), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x130C8Cu, 0x130C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C94u;
label_130c94:
    // 0x130c94: 0x8f859ab0  lw          $a1, -0x6550($gp)
    ctx->pc = 0x130c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130c98: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x130c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x130c9c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x130c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x130ca0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x130ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x130ca4: 0xc0417de  jal         func_105F78
    ctx->pc = 0x130CA4u;
    SET_GPR_U32(ctx, 31, 0x130CACu);
    ctx->pc = 0x130CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130CA4u;
    // 0x130ca8: 0xac62ce28  sw          $v0, -0x31D8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954536), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105F78u, 0x130CA4u, 0x130CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130CACu;
label_130cac:
    // 0x130cac: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x130cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130cb0: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x130cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x130cb4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x130cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x130cb8: 0xac62d0e0  sw          $v0, -0x2F20($v1)
    ctx->pc = 0x130cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294955232), GPR_U32(ctx, 2));
    // 0x130cbc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x130cbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130cc0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x130cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x130cc4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x130cc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x130cc8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x130cc8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x130ccc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x130cccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x130cd0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x130cd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x130cd4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x130cd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x130cd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x130cd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x130cdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x130cdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130ce0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x130ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x130CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130CE4u;
        // 0x130ce8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130CECu;
    // 0x130cec: 0x0  nop
    ctx->pc = 0x130cecu;
    // NOP
    ctx->pc = 0x130cf0u;
}
