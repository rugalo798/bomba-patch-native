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

// Function: sub_0012E0E0
// Address: 0x12e0e0 - 0x12e420
void sub_0012E0E0_0x12e0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E0E0_0x12e0e0");
#endif

    switch (ctx->pc) {
        case 0x12e124u: goto label_12e124;
        case 0x12e138u: goto label_12e138;
        case 0x12e14cu: goto label_12e14c;
        case 0x12e158u: goto label_12e158;
        case 0x12e17cu: goto label_12e17c;
        case 0x12e188u: goto label_12e188;
        case 0x12e190u: goto label_12e190;
        case 0x12e19cu: goto label_12e19c;
        case 0x12e1a8u: goto label_12e1a8;
        case 0x12e1c8u: goto label_12e1c8;
        case 0x12e1dcu: goto label_12e1dc;
        case 0x12e1e8u: goto label_12e1e8;
        case 0x12e1fcu: goto label_12e1fc;
        case 0x12e208u: goto label_12e208;
        case 0x12e268u: goto label_12e268;
        case 0x12e294u: goto label_12e294;
        case 0x12e2a0u: goto label_12e2a0;
        case 0x12e2b0u: goto label_12e2b0;
        case 0x12e2bcu: goto label_12e2bc;
        case 0x12e2c8u: goto label_12e2c8;
        case 0x12e2d4u: goto label_12e2d4;
        case 0x12e2e4u: goto label_12e2e4;
        case 0x12e2f0u: goto label_12e2f0;
        case 0x12e300u: goto label_12e300;
        case 0x12e318u: goto label_12e318;
        case 0x12e32cu: goto label_12e32c;
        case 0x12e33cu: goto label_12e33c;
        case 0x12e348u: goto label_12e348;
        case 0x12e354u: goto label_12e354;
        case 0x12e360u: goto label_12e360;
        case 0x12e370u: goto label_12e370;
        case 0x12e37cu: goto label_12e37c;
        case 0x12e38cu: goto label_12e38c;
        case 0x12e39cu: goto label_12e39c;
        case 0x12e3a4u: goto label_12e3a4;
        case 0x12e3d0u: goto label_12e3d0;
        case 0x12e3f8u: goto label_12e3f8;
        default: break;
    }

    ctx->pc = 0x12e0e0u;

    // 0x12e0e0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x12e0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x12e0e4: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x12e0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12e0e8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x12e0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x12e0ec: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x12e0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x12e0f0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x12e0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x12e0f4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12e0f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12e0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12e0fc: 0x2484b5b0  addiu       $a0, $a0, -0x4A50
    ctx->pc = 0x12e0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948272));
    // 0x12e100: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12e100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12e104: 0x24a5a7c0  addiu       $a1, $a1, -0x5840
    ctx->pc = 0x12e104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944704));
    // 0x12e108: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12e108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12e10c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12e10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12e110: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12e110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12e114: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12e114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12e118: 0xac40b5a0  sw          $zero, -0x4A60($v0)
    ctx->pc = 0x12e118u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3DB5A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB5A0u, _value); } while (0);
    // 0x12e11c: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12E11Cu;
    SET_GPR_U32(ctx, 31, 0x12E124u);
    ctx->pc = 0x12E120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E11Cu;
    // 0x12e120: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12E11Cu, 0x12E124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E124u;
label_12e124:
    // 0x12e124: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x12e124u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12e128: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x12e128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x12e12c: 0x2484b5c0  addiu       $a0, $a0, -0x4A40
    ctx->pc = 0x12e12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948288));
    // 0x12e130: 0xc040f92  jal         func_103E48
    ctx->pc = 0x12E130u;
    SET_GPR_U32(ctx, 31, 0x12E138u);
    ctx->pc = 0x12E134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E130u;
    // 0x12e134: 0x24a5a7c0  addiu       $a1, $a1, -0x5840 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E48u, 0x12E130u, 0x12E138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E138u;
label_12e138:
    // 0x12e138: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x12e138u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x12e13c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12e13cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e140: 0x24c6b1d0  addiu       $a2, $a2, -0x4E30
    ctx->pc = 0x12e140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947280));
    // 0x12e144: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x12e144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x12e148: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x12e148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_12e14c:
    // 0x12e14c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x12e14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x12e150: 0x5064000a  beql        $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x12E150u;
    {
        const bool branch_taken_0x12e150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x12e150) {
            ctx->pc = 0x12E154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12E150u;
            // 0x12e154: 0xaca60000  sw          $a2, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12E17Cu;
            goto label_12e17c;
        }
    }
    ctx->pc = 0x12E158u;
label_12e158:
    // 0x12e158: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x12e158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x12e15c: 0x24c600b0  addiu       $a2, $a2, 0xB0
    ctx->pc = 0x12e15cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 176));
    // 0x12e160: 0x28e30003  slti        $v1, $a3, 0x3
    ctx->pc = 0x12e160u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x12e164: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x12E164u;
    {
        const bool branch_taken_0x12e164 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12e164) {
            ctx->pc = 0x12E14Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e14c;
        }
    }
    ctx->pc = 0x12E16Cu;
    // 0x12e16c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12E16Cu;
    {
        const bool branch_taken_0x12e16c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x12e16c) {
            ctx->pc = 0x12E188u;
            goto label_12e188;
        }
    }
    ctx->pc = 0x12E174u;
    // 0x12e174: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x12E174u;
    {
        const bool branch_taken_0x12e174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E174u;
        // 0x12e178: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e174) {
            ctx->pc = 0x12E3FCu;
            goto label_12e3fc;
        }
    }
    ctx->pc = 0x12E17Cu;
label_12e17c:
    // 0x12e17c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x12e17cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12e180: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x12E180u;
    {
        const bool branch_taken_0x12e180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E180u;
        // 0x12e184: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e180) {
            ctx->pc = 0x12E158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e158;
        }
    }
    ctx->pc = 0x12E188u;
label_12e188:
    // 0x12e188: 0xc049448  jal         func_125120
    ctx->pc = 0x12E188u;
    SET_GPR_U32(ctx, 31, 0x12E190u);
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x12E188u, 0x12E190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E190u;
label_12e190:
    // 0x12e190: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x12e190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e194: 0xc040f92  jal         func_103E48
    ctx->pc = 0x12E194u;
    SET_GPR_U32(ctx, 31, 0x12E19Cu);
    ctx->pc = 0x12E198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E194u;
    // 0x12e198: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E48u, 0x12E194u, 0x12E19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E19Cu;
label_12e19c:
    // 0x12e19c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x12e19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12e1a0: 0xc040f22  jal         func_103C88
    ctx->pc = 0x12E1A0u;
    SET_GPR_U32(ctx, 31, 0x12E1A8u);
    ctx->pc = 0x12E1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E1A0u;
    // 0x12e1a4: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C88u, 0x12E1A0u, 0x12E1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E1A8u;
label_12e1a8:
    // 0x12e1a8: 0x3c070013  lui         $a3, 0x13
    ctx->pc = 0x12e1a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19 << 16));
    // 0x12e1ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12e1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e1b0: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x12e1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x12e1b4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x12e1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12e1b8: 0x24e7e6d0  addiu       $a3, $a3, -0x1930
    ctx->pc = 0x12e1b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960848));
    // 0x12e1bc: 0xafa000cc  sw          $zero, 0xCC($sp)
    ctx->pc = 0x12e1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
    // 0x12e1c0: 0xc07002a  jal         func_1C00A8
    ctx->pc = 0x12E1C0u;
    SET_GPR_U32(ctx, 31, 0x12E1C8u);
    ctx->pc = 0x12E1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E1C0u;
    // 0x12e1c4: 0xafa000bc  sw          $zero, 0xBC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C00A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C00A8u, 0x12E1C0u, 0x12E1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E1C8u;
label_12e1c8:
    // 0x12e1c8: 0x8fb30120  lw          $s3, 0x120($sp)
    ctx->pc = 0x12e1c8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x12e1cc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x12e1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x12e1d0: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x12e1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x12e1d4: 0xc040f6a  jal         func_103DA8
    ctx->pc = 0x12E1D4u;
    SET_GPR_U32(ctx, 31, 0x12E1DCu);
    ctx->pc = 0x12E1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E1D4u;
    // 0x12e1d8: 0x26650040  addiu       $a1, $s3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DA8u, 0x12E1D4u, 0x12E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E1DCu;
label_12e1dc:
    // 0x12e1dc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x12e1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x12e1e0: 0xc040f12  jal         func_103C48
    ctx->pc = 0x12E1E0u;
    SET_GPR_U32(ctx, 31, 0x12E1E8u);
    ctx->pc = 0x12E1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E1E0u;
    // 0x12e1e4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C48u, 0x12E1E0u, 0x12E1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E1E8u;
label_12e1e8:
    // 0x12e1e8: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x12e1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x12e1ec: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x12e1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x12e1f0: 0x26650050  addiu       $a1, $s3, 0x50
    ctx->pc = 0x12e1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    // 0x12e1f4: 0xc040f6a  jal         func_103DA8
    ctx->pc = 0x12E1F4u;
    SET_GPR_U32(ctx, 31, 0x12E1FCu);
    ctx->pc = 0x12E1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E1F4u;
    // 0x12e1f8: 0x24c68f20  addiu       $a2, $a2, -0x70E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DA8u, 0x12E1F4u, 0x12E1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E1FCu;
label_12e1fc:
    // 0x12e1fc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x12e1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x12e200: 0xc040f12  jal         func_103C48
    ctx->pc = 0x12E200u;
    SET_GPR_U32(ctx, 31, 0x12E208u);
    ctx->pc = 0x12E204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E200u;
    // 0x12e204: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C48u, 0x12E200u, 0x12E208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E208u;
label_12e208:
    // 0x12e208: 0x27b20094  addiu       $s2, $sp, 0x94
    ctx->pc = 0x12e208u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x12e20c: 0x27b10098  addiu       $s1, $sp, 0x98
    ctx->pc = 0x12e20cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x12e210: 0x27b00084  addiu       $s0, $sp, 0x84
    ctx->pc = 0x12e210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x12e214: 0x27b60088  addiu       $s6, $sp, 0x88
    ctx->pc = 0x12e214u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x12e218: 0xc7a50090  lwc1        $f5, 0x90($sp)
    ctx->pc = 0x12e218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12e21c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12e21cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12e220: 0xc6440000  lwc1        $f4, 0x0($s2)
    ctx->pc = 0x12e220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12e224: 0x2463b3f0  addiu       $v1, $v1, -0x4C10
    ctx->pc = 0x12e224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947824));
    // 0x12e228: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x12e228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12e22c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12e230: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x12e230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12e234: 0x2442b470  addiu       $v0, $v0, -0x4B90
    ctx->pc = 0x12e234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947952));
    // 0x12e238: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x12e238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12e23c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12e23cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12e240: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x12e240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e244: 0x26640060  addiu       $a0, $s3, 0x60
    ctx->pc = 0x12e244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x12e248: 0x24a58390  addiu       $a1, $a1, -0x7C70
    ctx->pc = 0x12e248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935440));
    // 0x12e24c: 0xe465000c  swc1        $f5, 0xC($v1)
    ctx->pc = 0x12e24cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DB3FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB3FCu, _value); } while (0); }
    // 0x12e250: 0xe464001c  swc1        $f4, 0x1C($v1)
    ctx->pc = 0x12e250u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DB40Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB40Cu, _value); } while (0); }
    // 0x12e254: 0xe463002c  swc1        $f3, 0x2C($v1)
    ctx->pc = 0x12e254u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DB41Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB41Cu, _value); } while (0); }
    // 0x12e258: 0xe442000c  swc1        $f2, 0xC($v0)
    ctx->pc = 0x12e258u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DB47Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB47Cu, _value); } while (0); }
    // 0x12e25c: 0xe441001c  swc1        $f1, 0x1C($v0)
    ctx->pc = 0x12e25cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DB48Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB48Cu, _value); } while (0); }
    // 0x12e260: 0xc040f08  jal         func_103C20
    ctx->pc = 0x12E260u;
    SET_GPR_U32(ctx, 31, 0x12E268u);
    ctx->pc = 0x12E264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E260u;
    // 0x12e264: 0xe440002c  swc1        $f0, 0x2C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C20u, 0x12E260u, 0x12E268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E268u;
label_12e268:
    // 0x12e268: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12e268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12e26c: 0x3c15003e  lui         $s5, 0x3E
    ctx->pc = 0x12e26cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)62 << 16));
    // 0x12e270: 0xe440b5a0  swc1        $f0, -0x4A60($v0)
    ctx->pc = 0x12e270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DB5A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB5A0u, _value); } while (0); }
    // 0x12e274: 0x3c14003e  lui         $s4, 0x3E
    ctx->pc = 0x12e274u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)62 << 16));
    // 0x12e278: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x12e278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e27c: 0x26b5b5c0  addiu       $s5, $s5, -0x4A40
    ctx->pc = 0x12e27cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294948288));
    // 0x12e280: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12e280u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12e284: 0x2694b600  addiu       $s4, $s4, -0x4A00
    ctx->pc = 0x12e284u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294948352));
    // 0x12e288: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12e288u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e28c: 0x45010045  bc1t        . + 4 + (0x45 << 2)
    ctx->pc = 0x12E28Cu;
    {
        const bool branch_taken_0x12e28c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12E290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E28Cu;
        // 0x12e290: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e28c) {
            ctx->pc = 0x12E3A4u;
            goto label_12e3a4;
        }
    }
    ctx->pc = 0x12E294u;
label_12e294:
    // 0x12e294: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x12e294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e298: 0xc040f00  jal         func_103C00
    ctx->pc = 0x12E298u;
    SET_GPR_U32(ctx, 31, 0x12E2A0u);
    ctx->pc = 0x12E29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E298u;
    // 0x12e29c: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C00u, 0x12E298u, 0x12E2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2A0u;
label_12e2a0:
    // 0x12e2a0: 0x26a40010  addiu       $a0, $s5, 0x10
    ctx->pc = 0x12e2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x12e2a4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x12e2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x12e2a8: 0xc040f00  jal         func_103C00
    ctx->pc = 0x12E2A8u;
    SET_GPR_U32(ctx, 31, 0x12E2B0u);
    ctx->pc = 0x12E2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2A8u;
    // 0x12e2ac: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C00u, 0x12E2A8u, 0x12E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2B0u;
label_12e2b0:
    // 0x12e2b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x12e2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e2b4: 0xc040f12  jal         func_103C48
    ctx->pc = 0x12E2B4u;
    SET_GPR_U32(ctx, 31, 0x12E2BCu);
    ctx->pc = 0x12E2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2B4u;
    // 0x12e2b8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C48u, 0x12E2B4u, 0x12E2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2BCu;
label_12e2bc:
    // 0x12e2bc: 0x26a40010  addiu       $a0, $s5, 0x10
    ctx->pc = 0x12e2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x12e2c0: 0xc040f12  jal         func_103C48
    ctx->pc = 0x12E2C0u;
    SET_GPR_U32(ctx, 31, 0x12E2C8u);
    ctx->pc = 0x12E2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2C0u;
    // 0x12e2c4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C48u, 0x12E2C0u, 0x12E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2C8u;
label_12e2c8:
    // 0x12e2c8: 0x26a40020  addiu       $a0, $s5, 0x20
    ctx->pc = 0x12e2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
    // 0x12e2cc: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12E2CCu;
    SET_GPR_U32(ctx, 31, 0x12E2D4u);
    ctx->pc = 0x12E2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2CCu;
    // 0x12e2d0: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12E2CCu, 0x12E2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2D4u;
label_12e2d4:
    // 0x12e2d4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12e2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12e2d8: 0x26a40030  addiu       $a0, $s5, 0x30
    ctx->pc = 0x12e2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 48));
    // 0x12e2dc: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12E2DCu;
    SET_GPR_U32(ctx, 31, 0x12E2E4u);
    ctx->pc = 0x12E2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2DCu;
    // 0x12e2e0: 0x24a58f30  addiu       $a1, $a1, -0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12E2DCu, 0x12E2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2E4u;
label_12e2e4:
    // 0x12e2e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x12e2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e2e8: 0xc040f22  jal         func_103C88
    ctx->pc = 0x12E2E8u;
    SET_GPR_U32(ctx, 31, 0x12E2F0u);
    ctx->pc = 0x12E2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2E8u;
    // 0x12e2ec: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C88u, 0x12E2E8u, 0x12E2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E2F0u;
label_12e2f0:
    // 0x12e2f0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12e2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12e2f4: 0x26a40030  addiu       $a0, $s5, 0x30
    ctx->pc = 0x12e2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 48));
    // 0x12e2f8: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12E2F8u;
    SET_GPR_U32(ctx, 31, 0x12E300u);
    ctx->pc = 0x12E2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E2F8u;
    // 0x12e2fc: 0x24a583a0  addiu       $a1, $a1, -0x7C60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12E2F8u, 0x12E300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E300u;
label_12e300:
    // 0x12e300: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x12e300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e304: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12e304u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12e308: 0x0  nop
    ctx->pc = 0x12e308u;
    // NOP
    // 0x12e30c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12e30cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e310: 0x4503002f  bc1tl       . + 4 + (0x2F << 2)
    ctx->pc = 0x12E310u;
    {
        const bool branch_taken_0x12e310 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e310) {
            ctx->pc = 0x12E314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12E310u;
            // 0x12e314: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x12E3D0u;
            goto label_12e3d0;
        }
    }
    ctx->pc = 0x12E318u;
label_12e318:
    // 0x12e318: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12e318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12e31c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12e31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e320: 0x24a58f10  addiu       $a1, $a1, -0x70F0
    ctx->pc = 0x12e320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938384));
    // 0x12e324: 0xc040f00  jal         func_103C00
    ctx->pc = 0x12E324u;
    SET_GPR_U32(ctx, 31, 0x12E32Cu);
    ctx->pc = 0x12E328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E324u;
    // 0x12e328: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C00u, 0x12E324u, 0x12E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E32Cu;
label_12e32c:
    // 0x12e32c: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x12e32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x12e330: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x12e330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x12e334: 0xc040f00  jal         func_103C00
    ctx->pc = 0x12E334u;
    SET_GPR_U32(ctx, 31, 0x12E33Cu);
    ctx->pc = 0x12E338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E334u;
    // 0x12e338: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C00u, 0x12E334u, 0x12E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E33Cu;
label_12e33c:
    // 0x12e33c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12e33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e340: 0xc040f12  jal         func_103C48
    ctx->pc = 0x12E340u;
    SET_GPR_U32(ctx, 31, 0x12E348u);
    ctx->pc = 0x12E344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E340u;
    // 0x12e344: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C48u, 0x12E340u, 0x12E348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E348u;
label_12e348:
    // 0x12e348: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x12e348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x12e34c: 0xc040f12  jal         func_103C48
    ctx->pc = 0x12E34Cu;
    SET_GPR_U32(ctx, 31, 0x12E354u);
    ctx->pc = 0x12E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E34Cu;
    // 0x12e350: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C48u, 0x12E34Cu, 0x12E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E354u;
label_12e354:
    // 0x12e354: 0x26840020  addiu       $a0, $s4, 0x20
    ctx->pc = 0x12e354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x12e358: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12E358u;
    SET_GPR_U32(ctx, 31, 0x12E360u);
    ctx->pc = 0x12E35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E358u;
    // 0x12e35c: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12E358u, 0x12E360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E360u;
label_12e360:
    // 0x12e360: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12e360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12e364: 0x26840030  addiu       $a0, $s4, 0x30
    ctx->pc = 0x12e364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x12e368: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12E368u;
    SET_GPR_U32(ctx, 31, 0x12E370u);
    ctx->pc = 0x12E36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E368u;
    // 0x12e36c: 0x24a58f30  addiu       $a1, $a1, -0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12E368u, 0x12E370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E370u;
label_12e370:
    // 0x12e370: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12e370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e374: 0xc040f22  jal         func_103C88
    ctx->pc = 0x12E374u;
    SET_GPR_U32(ctx, 31, 0x12E37Cu);
    ctx->pc = 0x12E378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E374u;
    // 0x12e378: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C88u, 0x12E374u, 0x12E37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E37Cu;
label_12e37c:
    // 0x12e37c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12e37cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12e380: 0x26840030  addiu       $a0, $s4, 0x30
    ctx->pc = 0x12e380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x12e384: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12E384u;
    SET_GPR_U32(ctx, 31, 0x12E38Cu);
    ctx->pc = 0x12E388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E384u;
    // 0x12e388: 0x24a583a0  addiu       $a1, $a1, -0x7C60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12E384u, 0x12E38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E38Cu;
label_12e38c:
    // 0x12e38c: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x12e38cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12e390: 0x26650060  addiu       $a1, $s3, 0x60
    ctx->pc = 0x12e390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x12e394: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12E394u;
    SET_GPR_U32(ctx, 31, 0x12E39Cu);
    ctx->pc = 0x12E398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E394u;
    // 0x12e398: 0x2484b5b0  addiu       $a0, $a0, -0x4A50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12E394u, 0x12E39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E39Cu;
label_12e39c:
    // 0x12e39c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x12E39Cu;
    {
        const bool branch_taken_0x12e39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e39c) {
            ctx->pc = 0x12E3F8u;
            goto label_12e3f8;
        }
    }
    ctx->pc = 0x12E3A4u;
label_12e3a4:
    // 0x12e3a4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x12e3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e3a8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12e3a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e3ac: 0x4500ffb9  bc1f        . + 4 + (-0x47 << 2)
    ctx->pc = 0x12E3ACu;
    {
        const bool branch_taken_0x12e3ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e3ac) {
            ctx->pc = 0x12E294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e294;
        }
    }
    ctx->pc = 0x12E3B4u;
    // 0x12e3b4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x12e3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e3b8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12e3b8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e3bc: 0x4500ffb5  bc1f        . + 4 + (-0x4B << 2)
    ctx->pc = 0x12E3BCu;
    {
        const bool branch_taken_0x12e3bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e3bc) {
            ctx->pc = 0x12E294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e294;
        }
    }
    ctx->pc = 0x12E3C4u;
    // 0x12e3c4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12e3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12e3c8: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x12E3C8u;
    {
        const bool branch_taken_0x12e3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E3C8u;
        // 0x12e3cc: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e3c8) {
            ctx->pc = 0x12E294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e294;
        }
    }
    ctx->pc = 0x12E3D0u;
label_12e3d0:
    // 0x12e3d0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12e3d0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e3d4: 0x4500ffd0  bc1f        . + 4 + (-0x30 << 2)
    ctx->pc = 0x12E3D4u;
    {
        const bool branch_taken_0x12e3d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e3d4) {
            ctx->pc = 0x12E318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e318;
        }
    }
    ctx->pc = 0x12E3DCu;
    // 0x12e3dc: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x12e3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e3e0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12e3e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e3e4: 0x4500ffcc  bc1f        . + 4 + (-0x34 << 2)
    ctx->pc = 0x12E3E4u;
    {
        const bool branch_taken_0x12e3e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e3e4) {
            ctx->pc = 0x12E318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e318;
        }
    }
    ctx->pc = 0x12E3ECu;
    // 0x12e3ec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12e3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12e3f0: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x12E3F0u;
    {
        const bool branch_taken_0x12e3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E3F0u;
        // 0x12e3f4: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e3f0) {
            ctx->pc = 0x12E318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e318;
        }
    }
    ctx->pc = 0x12E3F8u;
label_12e3f8:
    // 0x12e3f8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x12e3f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_12e3fc:
    // 0x12e3fc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x12e3fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12e400: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12e400u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12e404: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12e404u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12e408: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12e408u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12e40c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12e40cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12e410: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12e410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e414: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12e414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e418: 0x3e00008  jr          $ra
    ctx->pc = 0x12E418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E418u;
        // 0x12e41c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E420u;
}
