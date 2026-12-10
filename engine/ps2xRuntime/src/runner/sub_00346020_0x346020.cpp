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

// Function: sub_00346020
// Address: 0x346020 - 0x346230
void sub_00346020_0x346020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346020_0x346020");
#endif

    switch (ctx->pc) {
        case 0x346044u: goto label_346044;
        case 0x346050u: goto label_346050;
        case 0x346064u: goto label_346064;
        case 0x34606cu: goto label_34606c;
        case 0x34607cu: goto label_34607c;
        case 0x346088u: goto label_346088;
        case 0x346094u: goto label_346094;
        case 0x3460b4u: goto label_3460b4;
        case 0x3460c8u: goto label_3460c8;
        case 0x3460e4u: goto label_3460e4;
        case 0x346130u: goto label_346130;
        case 0x34613cu: goto label_34613c;
        case 0x346144u: goto label_346144;
        case 0x346150u: goto label_346150;
        case 0x346158u: goto label_346158;
        case 0x346168u: goto label_346168;
        case 0x346174u: goto label_346174;
        case 0x346180u: goto label_346180;
        case 0x34619cu: goto label_34619c;
        case 0x3461a4u: goto label_3461a4;
        case 0x3461acu: goto label_3461ac;
        case 0x3461bcu: goto label_3461bc;
        case 0x3461c8u: goto label_3461c8;
        case 0x3461d4u: goto label_3461d4;
        case 0x3461f0u: goto label_3461f0;
        case 0x3461f8u: goto label_3461f8;
        case 0x346210u: goto label_346210;
        default: break;
    }

    ctx->pc = 0x346020u;

    // 0x346020: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x346020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x346024: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x346024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x346028: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x346028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x34602c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34602cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x346030: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x346030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x346034: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x346034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346038: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x346038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34603c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x34603Cu;
    SET_GPR_U32(ctx, 31, 0x346044u);
    ctx->pc = 0x346040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34603Cu;
    // 0x346040: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x34603Cu, 0x346044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346044u;
label_346044:
    // 0x346044: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x346044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x346048: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x346048u;
    SET_GPR_U32(ctx, 31, 0x346050u);
    ctx->pc = 0x34604Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346048u;
    // 0x34604c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x346048u, 0x346050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346050u;
label_346050:
    // 0x346050: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x346050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x346054: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x346054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x346058: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x346058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34605c: 0x5462003c  bnel        $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x34605Cu;
    {
        const bool branch_taken_0x34605c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34605c) {
            ctx->pc = 0x346060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34605Cu;
            // 0x346060: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x346150u;
            goto label_346150;
        }
    }
    ctx->pc = 0x346064u;
label_346064:
    // 0x346064: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x346064u;
    SET_GPR_U32(ctx, 31, 0x34606Cu);
    ctx->pc = 0x346068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346064u;
    // 0x346068: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x346064u, 0x34606Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34606Cu;
label_34606c:
    // 0x34606c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x34606cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x346070: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x346070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x346074: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x346074u;
    SET_GPR_U32(ctx, 31, 0x34607Cu);
    ctx->pc = 0x346078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346074u;
    // 0x346078: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x346074u, 0x34607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34607Cu;
label_34607c:
    // 0x34607c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x34607cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x346080: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x346080u;
    SET_GPR_U32(ctx, 31, 0x346088u);
    ctx->pc = 0x346084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346080u;
    // 0x346084: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x346080u, 0x346088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346088u;
label_346088:
    // 0x346088: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x346088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x34608c: 0xc073810  jal         func_1CE040
    ctx->pc = 0x34608Cu;
    SET_GPR_U32(ctx, 31, 0x346094u);
    ctx->pc = 0x346090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34608Cu;
    // 0x346090: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE040u, 0x34608Cu, 0x346094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346094u;
label_346094:
    // 0x346094: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x346094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x346098: 0x27b20044  addiu       $s2, $sp, 0x44
    ctx->pc = 0x346098u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x34609c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x34609cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x3460a0: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x3460a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3460a4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x3460a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x3460a8: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3460a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x3460ac: 0xc073850  jal         func_1CE140
    ctx->pc = 0x3460ACu;
    SET_GPR_U32(ctx, 31, 0x3460B4u);
    ctx->pc = 0x3460B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3460ACu;
    // 0x3460b0: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE140u, 0x3460ACu, 0x3460B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3460B4u;
label_3460b4:
    // 0x3460b4: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x3460b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3460b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3460b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3460bc: 0x54620039  bnel        $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x3460BCu;
    {
        const bool branch_taken_0x3460bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3460bc) {
            ctx->pc = 0x3460C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3460BCu;
            // 0x3460c0: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3461A4u;
            goto label_3461a4;
        }
    }
    ctx->pc = 0x3460C4u;
    // 0x3460c4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3460c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3460c8:
    // 0x3460c8: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x3460c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x3460cc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3460ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3460d0: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3460d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x3460d4: 0x96260020  lhu         $a2, 0x20($s1)
    ctx->pc = 0x3460d4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3460d8: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3460d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x3460dc: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x3460DCu;
    SET_GPR_U32(ctx, 31, 0x3460E4u);
    ctx->pc = 0x3460E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3460DCu;
    // 0x3460e0: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x3460DCu, 0x3460E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3460E4u;
label_3460e4:
    // 0x3460e4: 0xc7a30050  lwc1        $f3, 0x50($sp)
    ctx->pc = 0x3460e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x3460e8: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x3460e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x3460ec: 0xc7a20054  lwc1        $f2, 0x54($sp)
    ctx->pc = 0x3460ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x3460f0: 0x24845e80  addiu       $a0, $a0, 0x5E80
    ctx->pc = 0x3460f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24192));
    // 0x3460f4: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x3460f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3460f8: 0x3c09003c  lui         $t1, 0x3C
    ctx->pc = 0x3460f8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)60 << 16));
    // 0x3460fc: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x3460fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x346100: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x346100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346104: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x346104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346108: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x346108u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34610c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x34610cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346110: 0x252977c0  addiu       $t1, $t1, 0x77C0
    ctx->pc = 0x346110u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 30656));
    // 0x346114: 0xe6030004  swc1        $f3, 0x4($s0)
    ctx->pc = 0x346114u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x346118: 0xe6020008  swc1        $f2, 0x8($s0)
    ctx->pc = 0x346118u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x34611c: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x34611cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x346120: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x346120u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x346124: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x346124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x346128: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x346128u;
    SET_GPR_U32(ctx, 31, 0x346130u);
    ctx->pc = 0x34612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346128u;
    // 0x34612c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x346128u, 0x346130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346130u;
label_346130:
    // 0x346130: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x346130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x346134: 0xc06dd38  jal         func_1B74E0
    ctx->pc = 0x346134u;
    SET_GPR_U32(ctx, 31, 0x34613Cu);
    ctx->pc = 0x346138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346134u;
    // 0x346138: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74E0u, 0x346134u, 0x34613Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34613Cu;
label_34613c:
    // 0x34613c: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x34613Cu;
    SET_GPR_U32(ctx, 31, 0x346144u);
    ctx->pc = 0x346140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34613Cu;
    // 0x346140: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x34613Cu, 0x346144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346144u;
label_346144:
    // 0x346144: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x346144u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x346148: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x346148u;
    {
        const bool branch_taken_0x346148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346148u;
        // 0x34614c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346148) {
            ctx->pc = 0x3461F8u;
            goto label_3461f8;
        }
    }
    ctx->pc = 0x346150u;
label_346150:
    // 0x346150: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x346150u;
    SET_GPR_U32(ctx, 31, 0x346158u);
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x346150u, 0x346158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346158u;
label_346158:
    // 0x346158: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x346158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x34615c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x34615cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x346160: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x346160u;
    SET_GPR_U32(ctx, 31, 0x346168u);
    ctx->pc = 0x346164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346160u;
    // 0x346164: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x346160u, 0x346168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346168u;
label_346168:
    // 0x346168: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x346168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x34616c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x34616Cu;
    SET_GPR_U32(ctx, 31, 0x346174u);
    ctx->pc = 0x346170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34616Cu;
    // 0x346170: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x34616Cu, 0x346174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346174u;
label_346174:
    // 0x346174: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x346174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x346178: 0xc073810  jal         func_1CE040
    ctx->pc = 0x346178u;
    SET_GPR_U32(ctx, 31, 0x346180u);
    ctx->pc = 0x34617Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346178u;
    // 0x34617c: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE040u, 0x346178u, 0x346180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346180u;
label_346180:
    // 0x346180: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x346180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x346184: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x346184u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x346188: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x346188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x34618c: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x34618cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x346190: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x346190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x346194: 0xc073850  jal         func_1CE140
    ctx->pc = 0x346194u;
    SET_GPR_U32(ctx, 31, 0x34619Cu);
    ctx->pc = 0x346198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346194u;
    // 0x346198: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE140u, 0x346194u, 0x34619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34619Cu;
label_34619c:
    // 0x34619c: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x34619Cu;
    {
        const bool branch_taken_0x34619c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34619c) {
            ctx->pc = 0x346064u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_346064;
        }
    }
    ctx->pc = 0x3461A4u;
label_3461a4:
    // 0x3461a4: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x3461A4u;
    SET_GPR_U32(ctx, 31, 0x3461ACu);
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x3461A4u, 0x3461ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3461ACu;
label_3461ac:
    // 0x3461ac: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x3461acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x3461b0: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x3461b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3461b4: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x3461B4u;
    SET_GPR_U32(ctx, 31, 0x3461BCu);
    ctx->pc = 0x3461B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3461B4u;
    // 0x3461b8: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x3461B4u, 0x3461BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3461BCu;
label_3461bc:
    // 0x3461bc: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3461bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3461c0: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x3461C0u;
    SET_GPR_U32(ctx, 31, 0x3461C8u);
    ctx->pc = 0x3461C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3461C0u;
    // 0x3461c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x3461C0u, 0x3461C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3461C8u;
label_3461c8:
    // 0x3461c8: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3461c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3461cc: 0xc073810  jal         func_1CE040
    ctx->pc = 0x3461CCu;
    SET_GPR_U32(ctx, 31, 0x3461D4u);
    ctx->pc = 0x3461D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3461CCu;
    // 0x3461d0: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE040u, 0x3461CCu, 0x3461D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3461D4u;
label_3461d4:
    // 0x3461d4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x3461d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3461d8: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x3461d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x3461dc: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x3461dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3461e0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x3461e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x3461e4: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3461e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3461e8: 0xc073850  jal         func_1CE140
    ctx->pc = 0x3461E8u;
    SET_GPR_U32(ctx, 31, 0x3461F0u);
    ctx->pc = 0x3461ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3461E8u;
    // 0x3461ec: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE140u, 0x3461E8u, 0x3461F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3461F0u;
label_3461f0:
    // 0x3461f0: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x3461F0u;
    {
        const bool branch_taken_0x3461f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3461F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3461F0u;
        // 0x3461f4: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3461f0) {
            ctx->pc = 0x3460C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3460c8;
        }
    }
    ctx->pc = 0x3461F8u;
label_3461f8:
    // 0x3461f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3461f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3461fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3461fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x346200: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x346200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346204: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x346204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346208: 0x3e00008  jr          $ra
    ctx->pc = 0x346208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346208u;
        // 0x34620c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346210u;
label_346210:
    // 0x346210: 0x3e00008  jr          $ra
    ctx->pc = 0x346210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346210u;
        // 0x346214: 0xaf84a258  sw          $a0, -0x5DA8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943320), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346218u;
    // 0x346218: 0x0  nop
    ctx->pc = 0x346218u;
    // NOP
    // 0x34621c: 0x0  nop
    ctx->pc = 0x34621cu;
    // NOP
    // 0x346220: 0x3e00008  jr          $ra
    ctx->pc = 0x346220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346220u;
        // 0x346224: 0x8f82a258  lw          $v0, -0x5DA8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943320)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346228u;
    // 0x346228: 0x0  nop
    ctx->pc = 0x346228u;
    // NOP
    // 0x34622c: 0x0  nop
    ctx->pc = 0x34622cu;
    // NOP
    ctx->pc = 0x346230u;
}
