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

// Function: sub_00241E10
// Address: 0x241e10 - 0x242340
void sub_00241E10_0x241e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241E10_0x241e10");
#endif

    switch (ctx->pc) {
        case 0x241e50u: goto label_241e50;
        case 0x241e74u: goto label_241e74;
        case 0x241e78u: goto label_241e78;
        case 0x241e80u: goto label_241e80;
        case 0x241e94u: goto label_241e94;
        case 0x241ea4u: goto label_241ea4;
        case 0x241ec0u: goto label_241ec0;
        case 0x241ed8u: goto label_241ed8;
        case 0x241ef0u: goto label_241ef0;
        case 0x241f14u: goto label_241f14;
        case 0x241f38u: goto label_241f38;
        case 0x241f5cu: goto label_241f5c;
        case 0x241f80u: goto label_241f80;
        case 0x241f98u: goto label_241f98;
        case 0x241fbcu: goto label_241fbc;
        case 0x241fd4u: goto label_241fd4;
        case 0x241fecu: goto label_241fec;
        case 0x242010u: goto label_242010;
        case 0x242020u: goto label_242020;
        case 0x242034u: goto label_242034;
        case 0x242098u: goto label_242098;
        case 0x2420a0u: goto label_2420a0;
        case 0x2420b4u: goto label_2420b4;
        case 0x2420c0u: goto label_2420c0;
        case 0x2420dcu: goto label_2420dc;
        case 0x2420fcu: goto label_2420fc;
        case 0x242124u: goto label_242124;
        case 0x24214cu: goto label_24214c;
        case 0x242164u: goto label_242164;
        case 0x242188u: goto label_242188;
        case 0x2421a0u: goto label_2421a0;
        case 0x2421acu: goto label_2421ac;
        case 0x2421b8u: goto label_2421b8;
        case 0x2421c4u: goto label_2421c4;
        case 0x2421d0u: goto label_2421d0;
        case 0x2421d8u: goto label_2421d8;
        case 0x2421e4u: goto label_2421e4;
        case 0x2421ecu: goto label_2421ec;
        case 0x242208u: goto label_242208;
        case 0x24223cu: goto label_24223c;
        case 0x242244u: goto label_242244;
        case 0x242254u: goto label_242254;
        case 0x24226cu: goto label_24226c;
        case 0x242294u: goto label_242294;
        case 0x24229cu: goto label_24229c;
        case 0x2422acu: goto label_2422ac;
        case 0x2422b8u: goto label_2422b8;
        case 0x2422c4u: goto label_2422c4;
        case 0x2422ccu: goto label_2422cc;
        case 0x2422d8u: goto label_2422d8;
        case 0x2422e0u: goto label_2422e0;
        case 0x2422e8u: goto label_2422e8;
        case 0x242300u: goto label_242300;
        case 0x242308u: goto label_242308;
        case 0x242310u: goto label_242310;
        default: break;
    }

    ctx->pc = 0x241e10u;

    // 0x241e10: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x241e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x241e14: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x241e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x241e18: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x241e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x241e1c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x241e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x241e20: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x241e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x241e24: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x241e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x241e28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x241e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x241e2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x241e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x241e30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x241e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x241e34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x241e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x241e38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x241e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x241e3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x241e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x241e40: 0x8c430a50  lw          $v1, 0xA50($v0)
    ctx->pc = 0x241e40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x241e44: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x241e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x241e48: 0x50620120  beql        $v1, $v0, . + 4 + (0x120 << 2)
    ctx->pc = 0x241E48u;
    {
        const bool branch_taken_0x241e48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241e48) {
            ctx->pc = 0x241E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241E48u;
            // 0x241e4c: 0x2404013a  addiu       $a0, $zero, 0x13A (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2422CCu;
            goto label_2422cc;
        }
    }
    ctx->pc = 0x241E50u;
label_241e50:
    // 0x241e50: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x241e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x241e54: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x241e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x241e58: 0x8c440a50  lw          $a0, 0xA50($v0)
    ctx->pc = 0x241e58u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x241e5c: 0x50830120  beql        $a0, $v1, . + 4 + (0x120 << 2)
    ctx->pc = 0x241E5Cu;
    {
        const bool branch_taken_0x241e5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x241e5c) {
            ctx->pc = 0x241E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241E5Cu;
            // 0x241e60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2422E0u;
            goto label_2422e0;
        }
    }
    ctx->pc = 0x241E64u;
    // 0x241e64: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x241e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x241e68: 0x54820125  bnel        $a0, $v0, . + 4 + (0x125 << 2)
    ctx->pc = 0x241E68u;
    {
        const bool branch_taken_0x241e68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x241e68) {
            ctx->pc = 0x241E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241E68u;
            // 0x241e6c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242300u;
            goto label_242300;
        }
    }
    ctx->pc = 0x241E70u;
    // 0x241e70: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x241e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_241e74:
    // 0x241e74: 0x345e03d9  ori         $fp, $v0, 0x3D9
    ctx->pc = 0x241e74u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)985);
label_241e78:
    // 0x241e78: 0xc2228f4  jal         func_88A3D0
    ctx->pc = 0x241E78u;
    SET_GPR_U32(ctx, 31, 0x241E80u);
    ctx->pc = 0x241E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241E78u;
    // 0x241e7c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A3D0u, 0x241E78u, 0x241E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241E80u;
label_241e80:
    // 0x241e80: 0xaf829e10  sw          $v0, -0x61F0($gp)
    ctx->pc = 0x241e80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942224), GPR_U32(ctx, 2));
    // 0x241e84: 0x27849e0c  addiu       $a0, $gp, -0x61F4
    ctx->pc = 0x241e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942220));
    // 0x241e88: 0x24050049  addiu       $a1, $zero, 0x49
    ctx->pc = 0x241e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x241e8c: 0xc08d974  jal         func_2365D0
    ctx->pc = 0x241E8Cu;
    SET_GPR_U32(ctx, 31, 0x241E94u);
    ctx->pc = 0x241E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241E8Cu;
    // 0x241e90: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365D0u, 0x241E8Cu, 0x241E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241E94u;
label_241e94:
    // 0x241e94: 0x27849e08  addiu       $a0, $gp, -0x61F8
    ctx->pc = 0x241e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942216));
    // 0x241e98: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x241e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x241e9c: 0xc08d974  jal         func_2365D0
    ctx->pc = 0x241E9Cu;
    SET_GPR_U32(ctx, 31, 0x241EA4u);
    ctx->pc = 0x241EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241E9Cu;
    // 0x241ea0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2365D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2365D0u, 0x241E9Cu, 0x241EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241EA4u;
label_241ea4:
    // 0x241ea4: 0x8f849e10  lw          $a0, -0x61F0($gp)
    ctx->pc = 0x241ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
    // 0x241ea8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x241ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x241eac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x241eacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241eb0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x241eb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x241eb4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x241eb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241eb8: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x241EB8u;
    SET_GPR_U32(ctx, 31, 0x241EC0u);
    ctx->pc = 0x241EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241EB8u;
    // 0x241ebc: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x241EB8u, 0x241EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241EC0u;
label_241ec0:
    // 0x241ec0: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x241ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241ec4: 0xac620040  sw          $v0, 0x40($v1)
    ctx->pc = 0x241ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 2));
    // 0x241ec8: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241ecc: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x241eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x241ed0: 0xc2227d8  jal         func_889F60
    ctx->pc = 0x241ED0u;
    SET_GPR_U32(ctx, 31, 0x241ED8u);
    ctx->pc = 0x241ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241ED0u;
    // 0x241ed4: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F60u, 0x241ED0u, 0x241ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241ED8u;
label_241ed8:
    // 0x241ed8: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x241ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x241edc: 0xac620054  sw          $v0, 0x54($v1)
    ctx->pc = 0x241edcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    // 0x241ee0: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241ee4: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x241ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x241ee8: 0xc2227d8  jal         func_889F60
    ctx->pc = 0x241EE8u;
    SET_GPR_U32(ctx, 31, 0x241EF0u);
    ctx->pc = 0x241EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241EE8u;
    // 0x241eec: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F60u, 0x241EE8u, 0x241EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241EF0u;
label_241ef0:
    // 0x241ef0: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x241ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x241ef4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x241ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x241ef8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x241ef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241efc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x241efcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f00: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x241f00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f04: 0xac620058  sw          $v0, 0x58($v1)
    ctx->pc = 0x241f04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 2));
    // 0x241f08: 0x8f849e10  lw          $a0, -0x61F0($gp)
    ctx->pc = 0x241f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
    // 0x241f0c: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x241F0Cu;
    SET_GPR_U32(ctx, 31, 0x241F14u);
    ctx->pc = 0x241F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241F0Cu;
    // 0x241f10: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x241F0Cu, 0x241F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241F14u;
label_241f14:
    // 0x241f14: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x241f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241f18: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x241f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x241f1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x241f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f20: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x241f20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x241f24: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x241f24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f28: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x241f28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x241f2c: 0x8f849e10  lw          $a0, -0x61F0($gp)
    ctx->pc = 0x241f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
    // 0x241f30: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x241F30u;
    SET_GPR_U32(ctx, 31, 0x241F38u);
    ctx->pc = 0x241F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241F30u;
    // 0x241f34: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x241F30u, 0x241F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241F38u;
label_241f38:
    // 0x241f38: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x241f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241f3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x241f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x241f40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x241f40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f44: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x241f44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x241f48: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x241f48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f4c: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x241f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
    // 0x241f50: 0x8f849e10  lw          $a0, -0x61F0($gp)
    ctx->pc = 0x241f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
    // 0x241f54: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x241F54u;
    SET_GPR_U32(ctx, 31, 0x241F5Cu);
    ctx->pc = 0x241F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241F54u;
    // 0x241f58: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x241F54u, 0x241F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241F5Cu;
label_241f5c:
    // 0x241f5c: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x241f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241f60: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x241f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x241f64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x241f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f68: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x241f68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x241f6c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x241f6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f70: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x241f70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x241f74: 0x8f849e10  lw          $a0, -0x61F0($gp)
    ctx->pc = 0x241f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
    // 0x241f78: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x241F78u;
    SET_GPR_U32(ctx, 31, 0x241F80u);
    ctx->pc = 0x241F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241F78u;
    // 0x241f7c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x241F78u, 0x241F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241F80u;
label_241f80:
    // 0x241f80: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x241f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241f84: 0xac620070  sw          $v0, 0x70($v1)
    ctx->pc = 0x241f84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 2));
    // 0x241f88: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241f8c: 0x8c440070  lw          $a0, 0x70($v0)
    ctx->pc = 0x241f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x241f90: 0xc2227d8  jal         func_889F60
    ctx->pc = 0x241F90u;
    SET_GPR_U32(ctx, 31, 0x241F98u);
    ctx->pc = 0x241F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241F90u;
    // 0x241f94: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F60u, 0x241F90u, 0x241F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241F98u;
label_241f98:
    // 0x241f98: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x241f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x241f9c: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x241f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x241fa0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x241fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241fa4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x241fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x241fa8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x241fa8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241fac: 0xac62005c  sw          $v0, 0x5C($v1)
    ctx->pc = 0x241facu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 2));
    // 0x241fb0: 0x8f849e10  lw          $a0, -0x61F0($gp)
    ctx->pc = 0x241fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
    // 0x241fb4: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x241FB4u;
    SET_GPR_U32(ctx, 31, 0x241FBCu);
    ctx->pc = 0x241FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241FB4u;
    // 0x241fb8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x241FB4u, 0x241FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241FBCu;
label_241fbc:
    // 0x241fbc: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x241fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241fc0: 0xac620094  sw          $v0, 0x94($v1)
    ctx->pc = 0x241fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 148), GPR_U32(ctx, 2));
    // 0x241fc4: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241fc8: 0x8c440094  lw          $a0, 0x94($v0)
    ctx->pc = 0x241fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x241fcc: 0xc2227d8  jal         func_889F60
    ctx->pc = 0x241FCCu;
    SET_GPR_U32(ctx, 31, 0x241FD4u);
    ctx->pc = 0x241FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241FCCu;
    // 0x241fd0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F60u, 0x241FCCu, 0x241FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241FD4u;
label_241fd4:
    // 0x241fd4: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x241fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x241fd8: 0xac620060  sw          $v0, 0x60($v1)
    ctx->pc = 0x241fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 2));
    // 0x241fdc: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241fe0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x241fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x241fe4: 0xc2227d8  jal         func_889F60
    ctx->pc = 0x241FE4u;
    SET_GPR_U32(ctx, 31, 0x241FECu);
    ctx->pc = 0x241FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241FE4u;
    // 0x241fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F60u, 0x241FE4u, 0x241FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241FECu;
label_241fec:
    // 0x241fec: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x241fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x241ff0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x241ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241ff4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x241ff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241ff8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x241ff8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241ffc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x241ffcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242000: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x242000u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x242004: 0x8f849e10  lw          $a0, -0x61F0($gp)
    ctx->pc = 0x242004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
    // 0x242008: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x242008u;
    SET_GPR_U32(ctx, 31, 0x242010u);
    ctx->pc = 0x24200Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242008u;
    // 0x24200c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x242008u, 0x242010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242010u;
label_242010:
    // 0x242010: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x242010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x242014: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x242014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242018: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x242018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24201c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24201cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_242020:
    // 0x242020: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x242020u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242024: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x242024u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x242028: 0x8f849e10  lw          $a0, -0x61F0($gp)
    ctx->pc = 0x242028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
    // 0x24202c: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x24202Cu;
    SET_GPR_U32(ctx, 31, 0x242034u);
    ctx->pc = 0x242030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24202Cu;
    // 0x242030: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x24202Cu, 0x242034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242034u;
label_242034:
    // 0x242034: 0x8f889e0c  lw          $t0, -0x61F4($gp)
    ctx->pc = 0x242034u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x242038: 0x3c130052  lui         $s3, 0x52
    ctx->pc = 0x242038u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)82 << 16));
    // 0x24203c: 0x3c150039  lui         $s5, 0x39
    ctx->pc = 0x24203cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)57 << 16));
    // 0x242040: 0x3c100052  lui         $s0, 0x52
    ctx->pc = 0x242040u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)82 << 16));
    // 0x242044: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x242044u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x242048: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x242048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24204c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x24204cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x242050: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x242050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x242054: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x242054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x242058: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x242058u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24205c: 0x2673c580  addiu       $s3, $s3, -0x3A80
    ctx->pc = 0x24205cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952320));
    // 0x242060: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x242060u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242064: 0xad020004  sw          $v0, 0x4($t0)
    ctx->pc = 0x242064u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
    // 0x242068: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x242068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24206c: 0xafbe00b0  sw          $fp, 0xB0($sp)
    ctx->pc = 0x24206cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 30));
    // 0x242070: 0x26b5c910  addiu       $s5, $s5, -0x36F0
    ctx->pc = 0x242070u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294953232));
    // 0x242074: 0x2610c740  addiu       $s0, $s0, -0x38C0
    ctx->pc = 0x242074u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952768));
    // 0x242078: 0x27b600d4  addiu       $s6, $sp, 0xD4
    ctx->pc = 0x242078u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x24207c: 0xafa700ac  sw          $a3, 0xAC($sp)
    ctx->pc = 0x24207cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 7));
    // 0x242080: 0x27b700a4  addiu       $s7, $sp, 0xA4
    ctx->pc = 0x242080u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x242084: 0x27be00a8  addiu       $fp, $sp, 0xA8
    ctx->pc = 0x242084u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x242088: 0xafa600b4  sw          $a2, 0xB4($sp)
    ctx->pc = 0x242088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 6));
    // 0x24208c: 0xafa500b8  sw          $a1, 0xB8($sp)
    ctx->pc = 0x24208cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 5));
    // 0x242090: 0xafa400bc  sw          $a0, 0xBC($sp)
    ctx->pc = 0x242090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 4));
    // 0x242094: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x242094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
label_242098:
    // 0x242098: 0xc0b27e8  jal         func_2C9FA0
    ctx->pc = 0x242098u;
    SET_GPR_U32(ctx, 31, 0x2420A0u);
    ctx->pc = 0x24209Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242098u;
    // 0x24209c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9FA0u, 0x242098u, 0x2420A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420A0u;
label_2420a0:
    // 0x2420a0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2420a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x2420a4: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x2420a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x2420a8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2420a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2420ac: 0xc2228ac  jal         func_88A2B0
    ctx->pc = 0x2420ACu;
    SET_GPR_U32(ctx, 31, 0x2420B4u);
    ctx->pc = 0x2420B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2420ACu;
    // 0x2420b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2B0u, 0x2420ACu, 0x2420B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420B4u;
label_2420b4:
    // 0x2420b4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2420b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2420b8: 0xc0b2690  jal         func_2C9A40
    ctx->pc = 0x2420B8u;
    SET_GPR_U32(ctx, 31, 0x2420C0u);
    ctx->pc = 0x2420BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2420B8u;
    // 0x2420bc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A40u, 0x2420B8u, 0x2420C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420C0u;
label_2420c0:
    // 0x2420c0: 0x8f849e10  lw          $a0, -0x61F0($gp)
    ctx->pc = 0x2420c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
    // 0x2420c4: 0x26850004  addiu       $a1, $s4, 0x4
    ctx->pc = 0x2420c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x2420c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2420c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2420ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2420d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420d4: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x2420D4u;
    SET_GPR_U32(ctx, 31, 0x2420DCu);
    ctx->pc = 0x2420D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2420D4u;
    // 0x2420d8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x2420D4u, 0x2420DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420DCu;
label_2420dc:
    // 0x2420dc: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x2420dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x2420e0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2420e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2420e4: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x2420e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x2420e8: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x2420e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x2420ec: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2420ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2420f0: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x2420f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2420f4: 0xc2227d8  jal         func_889F60
    ctx->pc = 0x2420F4u;
    SET_GPR_U32(ctx, 31, 0x2420FCu);
    ctx->pc = 0x2420F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2420F4u;
    // 0x2420f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F60u, 0x2420F4u, 0x2420FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2420FCu;
label_2420fc:
    // 0x2420fc: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x2420fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x242100: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x242100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x242104: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x242104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242108: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x242108u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24210c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x24210cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242110: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x242110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x242114: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x242114u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x242118: 0x8f849e10  lw          $a0, -0x61F0($gp)
    ctx->pc = 0x242118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
    // 0x24211c: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x24211Cu;
    SET_GPR_U32(ctx, 31, 0x242124u);
    ctx->pc = 0x242120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24211Cu;
    // 0x242120: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x24211Cu, 0x242124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242124u;
label_242124:
    // 0x242124: 0x8f849e0c  lw          $a0, -0x61F4($gp)
    ctx->pc = 0x242124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x242128: 0x26830032  addiu       $v1, $s4, 0x32
    ctx->pc = 0x242128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 50));
    // 0x24212c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x24212cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x242130: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x242130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x242134: 0xac6200dc  sw          $v0, 0xDC($v1)
    ctx->pc = 0x242134u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 220), GPR_U32(ctx, 2));
    // 0x242138: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x242138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x24213c: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x24213cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x242140: 0x8c4600dc  lw          $a2, 0xDC($v0)
    ctx->pc = 0x242140u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 220)));
    // 0x242144: 0xc222888  jal         func_88A220
    ctx->pc = 0x242144u;
    SET_GPR_U32(ctx, 31, 0x24214Cu);
    ctx->pc = 0x242148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242144u;
    // 0x242148: 0x8c640030  lw          $a0, 0x30($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A220u, 0x242144u, 0x24214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24214Cu;
label_24214c:
    // 0x24214c: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x24214cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x242150: 0x26820032  addiu       $v0, $s4, 0x32
    ctx->pc = 0x242150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 50));
    // 0x242154: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x242154u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x242158: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x242158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x24215c: 0xc2228b0  jal         func_88A2C0
    ctx->pc = 0x24215Cu;
    SET_GPR_U32(ctx, 31, 0x242164u);
    ctx->pc = 0x242160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24215Cu;
    // 0x242160: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2C0u, 0x24215Cu, 0x242164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242164u;
label_242164:
    // 0x242164: 0x82a20002  lb          $v0, 0x2($s5)
    ctx->pc = 0x242164u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x242168: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x242168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x24216c: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x24216cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x242170: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x242170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x242174: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x242174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x242178: 0xe7a100a0  swc1        $f1, 0xA0($sp)
    ctx->pc = 0x242178u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x24217c: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x24217cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x242180: 0xc0d1808  jal         func_346020
    ctx->pc = 0x242180u;
    SET_GPR_U32(ctx, 31, 0x242188u);
    ctx->pc = 0x242184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242180u;
    // 0x242184: 0xe6e00000  swc1        $f0, 0x0($s7) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x346020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346020u, 0x242180u, 0x242188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242188u;
label_242188:
    // 0x242188: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x242188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x24218c: 0x26820032  addiu       $v0, $s4, 0x32
    ctx->pc = 0x24218cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 50));
    // 0x242190: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x242190u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x242194: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x242194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x242198: 0xc2228ac  jal         func_88A2B0
    ctx->pc = 0x242198u;
    SET_GPR_U32(ctx, 31, 0x2421A0u);
    ctx->pc = 0x24219Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242198u;
    // 0x24219c: 0x8c440030  lw          $a0, 0x30($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2B0u, 0x242198u, 0x2421A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2421A0u;
label_2421a0:
    // 0x2421a0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2421a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2421a4: 0xc0d17c0  jal         func_345F00
    ctx->pc = 0x2421A4u;
    SET_GPR_U32(ctx, 31, 0x2421ACu);
    ctx->pc = 0x2421A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2421A4u;
    // 0x2421a8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x345F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345F00u, 0x2421A4u, 0x2421ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2421ACu;
label_2421ac:
    // 0x2421ac: 0x14263c  dsll32      $a0, $s4, 24
    ctx->pc = 0x2421acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 24));
    // 0x2421b0: 0xc0905e0  jal         func_241780
    ctx->pc = 0x2421B0u;
    SET_GPR_U32(ctx, 31, 0x2421B8u);
    ctx->pc = 0x2421B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2421B0u;
    // 0x2421b4: 0x4263f  dsra32      $a0, $a0, 24 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241780u, 0x2421B0u, 0x2421B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2421B8u;
label_2421b8:
    // 0x2421b8: 0x14263c  dsll32      $a0, $s4, 24
    ctx->pc = 0x2421b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 24));
    // 0x2421bc: 0xc090648  jal         func_241920
    ctx->pc = 0x2421BCu;
    SET_GPR_U32(ctx, 31, 0x2421C4u);
    ctx->pc = 0x2421C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2421BCu;
    // 0x2421c0: 0x4263f  dsra32      $a0, $a0, 24 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241920u, 0x2421BCu, 0x2421C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2421C4u;
label_2421c4:
    // 0x2421c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2421c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2421c8: 0xc08c8e0  jal         func_232380
    ctx->pc = 0x2421C8u;
    SET_GPR_U32(ctx, 31, 0x2421D0u);
    ctx->pc = 0x2421CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2421C8u;
    // 0x2421cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232380u, 0x2421C8u, 0x2421D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2421D0u;
label_2421d0:
    // 0x2421d0: 0xc08c8cc  jal         func_232330
    ctx->pc = 0x2421D0u;
    SET_GPR_U32(ctx, 31, 0x2421D8u);
    ctx->pc = 0x2421D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2421D0u;
    // 0x2421d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232330u, 0x2421D0u, 0x2421D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2421D8u;
label_2421d8:
    // 0x2421d8: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x2421d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x2421dc: 0xc08c8e0  jal         func_232380
    ctx->pc = 0x2421DCu;
    SET_GPR_U32(ctx, 31, 0x2421E4u);
    ctx->pc = 0x2421E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2421DCu;
    // 0x2421e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232380u, 0x2421DCu, 0x2421E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2421E4u;
label_2421e4:
    // 0x2421e4: 0xc08c8cc  jal         func_232330
    ctx->pc = 0x2421E4u;
    SET_GPR_U32(ctx, 31, 0x2421ECu);
    ctx->pc = 0x2421E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2421E4u;
    // 0x2421e8: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232330u, 0x2421E4u, 0x2421ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2421ECu;
label_2421ec:
    // 0x2421ec: 0x8f849e10  lw          $a0, -0x61F0($gp)
    ctx->pc = 0x2421ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
    // 0x2421f0: 0x26850026  addiu       $a1, $s4, 0x26
    ctx->pc = 0x2421f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 38));
    // 0x2421f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2421f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2421f8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2421f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2421fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2421fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242200: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x242200u;
    SET_GPR_U32(ctx, 31, 0x242208u);
    ctx->pc = 0x242204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242200u;
    // 0x242204: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x242200u, 0x242208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242208u;
label_242208:
    // 0x242208: 0x8f849e0c  lw          $a0, -0x61F4($gp)
    ctx->pc = 0x242208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x24220c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x24220cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x242210: 0x2a830008  slti        $v1, $s4, 0x8
    ctx->pc = 0x242210u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x242214: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x242214u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x242218: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x242218u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x24221c: 0x26b50034  addiu       $s5, $s5, 0x34
    ctx->pc = 0x24221cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
    // 0x242220: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x242220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x242224: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x242224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x242228: 0xac820098  sw          $v0, 0x98($a0)
    ctx->pc = 0x242228u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 152), GPR_U32(ctx, 2));
    // 0x24222c: 0x1460ff9a  bnez        $v1, . + 4 + (-0x66 << 2)
    ctx->pc = 0x24222Cu;
    {
        const bool branch_taken_0x24222c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x242230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24222Cu;
        // 0x242230: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24222c) {
            ctx->pc = 0x242098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242098;
        }
    }
    ctx->pc = 0x242234u;
    // 0x242234: 0xc090298  jal         func_240A60
    ctx->pc = 0x242234u;
    SET_GPR_U32(ctx, 31, 0x24223Cu);
    ctx->pc = 0x240A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240A60u, 0x242234u, 0x24223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24223Cu;
label_24223c:
    // 0x24223c: 0xc0901e4  jal         func_240790
    ctx->pc = 0x24223Cu;
    SET_GPR_U32(ctx, 31, 0x242244u);
    ctx->pc = 0x240790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240790u, 0x24223Cu, 0x242244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242244u;
label_242244:
    // 0x242244: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x242244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x242248: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x242248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24224c: 0xc2227d8  jal         func_889F60
    ctx->pc = 0x24224Cu;
    SET_GPR_U32(ctx, 31, 0x242254u);
    ctx->pc = 0x242250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24224Cu;
    // 0x242250: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F60u, 0x24224Cu, 0x242254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242254u;
label_242254:
    // 0x242254: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x242254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x242258: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x242258u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x24225c: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x24225cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x242260: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x242260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x242264: 0xc2227d8  jal         func_889F60
    ctx->pc = 0x242264u;
    SET_GPR_U32(ctx, 31, 0x24226Cu);
    ctx->pc = 0x242268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242264u;
    // 0x242268: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F60u, 0x242264u, 0x24226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24226Cu;
label_24226c:
    // 0x24226c: 0x8f859e08  lw          $a1, -0x61F8($gp)
    ctx->pc = 0x24226cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x242270: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x242270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x242274: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x242274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x242278: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x242278u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x24227c: 0x8c620a50  lw          $v0, 0xA50($v1)
    ctx->pc = 0x24227cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x242280: 0x54440006  bnel        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x242280u;
    {
        const bool branch_taken_0x242280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x242280) {
            ctx->pc = 0x242284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242280u;
            // 0x242284: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24229Cu;
            goto label_24229c;
        }
    }
    ctx->pc = 0x242288u;
    // 0x242288: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x242288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x24228c: 0xc08d1e0  jal         func_234780
    ctx->pc = 0x24228Cu;
    SET_GPR_U32(ctx, 31, 0x242294u);
    ctx->pc = 0x242290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24228Cu;
    // 0x242290: 0x34440005  ori         $a0, $v0, 0x5 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    ctx->in_delay_slot = false;
    ctx->pc = 0x234780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234780u, 0x24228Cu, 0x242294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242294u;
label_242294:
    // 0x242294: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x242294u;
    {
        const bool branch_taken_0x242294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242294u;
        // 0x242298: 0x27849e04  addiu       $a0, $gp, -0x61FC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242294) {
            ctx->pc = 0x2422B0u;
            goto label_2422b0;
        }
    }
    ctx->pc = 0x24229Cu;
label_24229c:
    // 0x24229c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24229cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2422a0: 0x34450005  ori         $a1, $v0, 0x5
    ctx->pc = 0x2422a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x2422a4: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x2422A4u;
    SET_GPR_U32(ctx, 31, 0x2422ACu);
    ctx->pc = 0x2422A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2422A4u;
    // 0x2422a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x2422A4u, 0x2422ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422ACu;
label_2422ac:
    // 0x2422ac: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x2422acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
label_2422b0:
    // 0x2422b0: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x2422B0u;
    SET_GPR_U32(ctx, 31, 0x2422B8u);
    ctx->pc = 0x2422B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2422B0u;
    // 0x2422b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x2422B0u, 0x2422B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422B8u;
label_2422b8:
    // 0x2422b8: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x2422b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x2422bc: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x2422BCu;
    SET_GPR_U32(ctx, 31, 0x2422C4u);
    ctx->pc = 0x2422C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2422BCu;
    // 0x2422c0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x2422BCu, 0x2422C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422C4u;
label_2422c4:
    // 0x2422c4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2422C4u;
    {
        const bool branch_taken_0x2422c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2422C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2422C4u;
        // 0x2422c8: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2422c4) {
            ctx->pc = 0x242310u;
            goto label_242310;
        }
    }
    ctx->pc = 0x2422CCu;
label_2422cc:
    // 0x2422cc: 0x24054fca  addiu       $a1, $zero, 0x4FCA
    ctx->pc = 0x2422ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20426));
    // 0x2422d0: 0xc22282c  jal         func_88A0B0
    ctx->pc = 0x2422D0u;
    SET_GPR_U32(ctx, 31, 0x2422D8u);
    ctx->pc = 0x2422D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2422D0u;
    // 0x2422d4: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A0B0u, 0x2422D0u, 0x2422D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422D8u;
label_2422d8:
    // 0x2422d8: 0x1000fedd  b           . + 4 + (-0x123 << 2)
    ctx->pc = 0x2422D8u;
    {
        const bool branch_taken_0x2422d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2422d8) {
            ctx->pc = 0x241E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241e50;
        }
    }
    ctx->pc = 0x2422E0u;
label_2422e0:
    // 0x2422e0: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x2422E0u;
    SET_GPR_U32(ctx, 31, 0x2422E8u);
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x2422E0u, 0x2422E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422E8u;
label_2422e8:
    // 0x2422e8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2422e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2422ec: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x2422ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x2422f0: 0x24421b20  addiu       $v0, $v0, 0x1B20
    ctx->pc = 0x2422f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6944));
    // 0x2422f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2422f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2422f8: 0x1000fedf  b           . + 4 + (-0x121 << 2)
    ctx->pc = 0x2422F8u;
    {
        const bool branch_taken_0x2422f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2422FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2422F8u;
        // 0x2422fc: 0x8c5e0000  lw          $fp, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2422f8) {
            ctx->pc = 0x241E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241e78;
        }
    }
    ctx->pc = 0x242300u;
label_242300:
    // 0x242300: 0xc08d53c  jal         func_2354F0
    ctx->pc = 0x242300u;
    SET_GPR_U32(ctx, 31, 0x242308u);
    ctx->pc = 0x2354F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354F0u, 0x242300u, 0x242308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242308u;
label_242308:
    // 0x242308: 0x1000feda  b           . + 4 + (-0x126 << 2)
    ctx->pc = 0x242308u;
    {
        const bool branch_taken_0x242308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242308u;
        // 0x24230c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242308) {
            ctx->pc = 0x241E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241e74;
        }
    }
    ctx->pc = 0x242310u;
label_242310:
    // 0x242310: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x242310u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x242314: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x242314u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x242318: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x242318u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24231c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x24231cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x242320: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x242320u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x242324: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x242324u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x242328: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x242328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24232c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24232cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242330: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x242330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242334: 0x3e00008  jr          $ra
    ctx->pc = 0x242334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242334u;
        // 0x242338: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24233Cu;
    // 0x24233c: 0x0  nop
    ctx->pc = 0x24233cu;
    // NOP
    ctx->pc = 0x242340u;
}
