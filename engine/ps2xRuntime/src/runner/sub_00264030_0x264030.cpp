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

// Function: sub_00264030
// Address: 0x264030 - 0x2643e0
void sub_00264030_0x264030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00264030_0x264030");
#endif

    switch (ctx->pc) {
        case 0x264044u: goto label_264044;
        case 0x264054u: goto label_264054;
        case 0x26405cu: goto label_26405c;
        case 0x264068u: goto label_264068;
        case 0x264070u: goto label_264070;
        case 0x2640c8u: goto label_2640c8;
        case 0x2640d0u: goto label_2640d0;
        case 0x2640d8u: goto label_2640d8;
        case 0x2640e0u: goto label_2640e0;
        case 0x2640e8u: goto label_2640e8;
        case 0x2640f0u: goto label_2640f0;
        case 0x2640f8u: goto label_2640f8;
        case 0x26410cu: goto label_26410c;
        case 0x264120u: goto label_264120;
        case 0x264134u: goto label_264134;
        case 0x264148u: goto label_264148;
        case 0x26415cu: goto label_26415c;
        case 0x264170u: goto label_264170;
        case 0x264184u: goto label_264184;
        case 0x264198u: goto label_264198;
        case 0x2641a0u: goto label_2641a0;
        case 0x2641b4u: goto label_2641b4;
        case 0x2641c8u: goto label_2641c8;
        case 0x2641dcu: goto label_2641dc;
        case 0x2641f0u: goto label_2641f0;
        case 0x264204u: goto label_264204;
        case 0x264218u: goto label_264218;
        case 0x26422cu: goto label_26422c;
        case 0x264240u: goto label_264240;
        case 0x264254u: goto label_264254;
        case 0x264268u: goto label_264268;
        case 0x26427cu: goto label_26427c;
        case 0x264290u: goto label_264290;
        case 0x2642a4u: goto label_2642a4;
        case 0x2642b8u: goto label_2642b8;
        case 0x2642ccu: goto label_2642cc;
        case 0x2642d4u: goto label_2642d4;
        case 0x2642dcu: goto label_2642dc;
        case 0x2642e4u: goto label_2642e4;
        case 0x2642f0u: goto label_2642f0;
        case 0x2642fcu: goto label_2642fc;
        case 0x264308u: goto label_264308;
        case 0x26432cu: goto label_26432c;
        case 0x26434cu: goto label_26434c;
        case 0x264358u: goto label_264358;
        case 0x264364u: goto label_264364;
        case 0x264374u: goto label_264374;
        case 0x26437cu: goto label_26437c;
        case 0x264388u: goto label_264388;
        case 0x264394u: goto label_264394;
        case 0x2643a0u: goto label_2643a0;
        case 0x2643a8u: goto label_2643a8;
        case 0x2643b0u: goto label_2643b0;
        case 0x2643c8u: goto label_2643c8;
        case 0x2643d0u: goto label_2643d0;
        default: break;
    }

    ctx->pc = 0x264030u;

    // 0x264030: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x264030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x264034: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x264034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x264038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x264038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26403c: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x26403Cu;
    SET_GPR_U32(ctx, 31, 0x264044u);
    ctx->pc = 0x264040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26403Cu;
    // 0x264040: 0xac40d294  sw          $zero, -0x2D6C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294955668), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x26403Cu, 0x264044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264044u;
label_264044:
    // 0x264044: 0x144000d8  bnez        $v0, . + 4 + (0xD8 << 2)
    ctx->pc = 0x264044u;
    {
        const bool branch_taken_0x264044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x264044) {
            ctx->pc = 0x2643A8u;
            goto label_2643a8;
        }
    }
    ctx->pc = 0x26404Cu;
    // 0x26404c: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x26404cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x264050: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x264050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_264054:
    // 0x264054: 0xc091d30  jal         func_2474C0
    ctx->pc = 0x264054u;
    SET_GPR_U32(ctx, 31, 0x26405Cu);
    ctx->pc = 0x2474C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474C0u, 0x264054u, 0x26405Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26405Cu;
label_26405c:
    // 0x26405c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26405cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x264060: 0xc091d30  jal         func_2474C0
    ctx->pc = 0x264060u;
    SET_GPR_U32(ctx, 31, 0x264068u);
    ctx->pc = 0x264064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264060u;
    // 0x264064: 0xac62d290  sw          $v0, -0x2D70($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294955664), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474C0u, 0x264060u, 0x264068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264068u;
label_264068:
    // 0x264068: 0xc091d38  jal         func_2474E0
    ctx->pc = 0x264068u;
    SET_GPR_U32(ctx, 31, 0x264070u);
    ctx->pc = 0x26406Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264068u;
    // 0x26406c: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474E0u, 0x264068u, 0x264070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264070u;
label_264070:
    // 0x264070: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x264070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x264074: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x264074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x264078: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x264078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x26407c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x26407cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x264080: 0x24423640  addiu       $v0, $v0, 0x3640
    ctx->pc = 0x264080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13888));
    // 0x264084: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x264084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x264088: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x264088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x26408c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x26408cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x264090: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x264090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
    // 0x264094: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x264094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x264098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x264098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26409c: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x26409cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x2640a0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2640a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2640a4: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x2640a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x2640a8: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x2640a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x2640ac: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2640acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x2640b0: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x2640b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x2640b4: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x2640b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x2640b8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x2640b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x2640bc: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x2640bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x2640c0: 0xc091d64  jal         func_247590
    ctx->pc = 0x2640C0u;
    SET_GPR_U32(ctx, 31, 0x2640C8u);
    ctx->pc = 0x2640C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2640C0u;
    // 0x2640c4: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247590u, 0x2640C0u, 0x2640C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640C8u;
label_2640c8:
    // 0x2640c8: 0xc091d08  jal         func_247420
    ctx->pc = 0x2640C8u;
    SET_GPR_U32(ctx, 31, 0x2640D0u);
    ctx->pc = 0x2640CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2640C8u;
    // 0x2640cc: 0x3c040002  lui         $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247420u, 0x2640C8u, 0x2640D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640D0u;
label_2640d0:
    // 0x2640d0: 0xc091cf4  jal         func_2473D0
    ctx->pc = 0x2640D0u;
    SET_GPR_U32(ctx, 31, 0x2640D8u);
    ctx->pc = 0x2640D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2640D0u;
    // 0x2640d4: 0x34048000  ori         $a0, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2473D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2473D0u, 0x2640D0u, 0x2640D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640D8u;
label_2640d8:
    // 0x2640d8: 0xc0913a0  jal         func_244E80
    ctx->pc = 0x2640D8u;
    SET_GPR_U32(ctx, 31, 0x2640E0u);
    ctx->pc = 0x2640DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2640D8u;
    // 0x2640dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244E80u, 0x2640D8u, 0x2640E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640E0u;
label_2640e0:
    // 0x2640e0: 0xc091c88  jal         func_247220
    ctx->pc = 0x2640E0u;
    SET_GPR_U32(ctx, 31, 0x2640E8u);
    ctx->pc = 0x2640E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2640E0u;
    // 0x2640e4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247220u, 0x2640E0u, 0x2640E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640E8u;
label_2640e8:
    // 0x2640e8: 0xc091bcc  jal         func_246F30
    ctx->pc = 0x2640E8u;
    SET_GPR_U32(ctx, 31, 0x2640F0u);
    ctx->pc = 0x246F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246F30u, 0x2640E8u, 0x2640F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640F0u;
label_2640f0:
    // 0x2640f0: 0xc0bbbd8  jal         func_2EEF60
    ctx->pc = 0x2640F0u;
    SET_GPR_U32(ctx, 31, 0x2640F8u);
    ctx->pc = 0x2EEF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEF60u, 0x2640F0u, 0x2640F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640F8u;
label_2640f8:
    // 0x2640f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2640f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2640fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2640fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264100: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x264100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264104: 0xc091c7c  jal         func_2471F0
    ctx->pc = 0x264104u;
    SET_GPR_U32(ctx, 31, 0x26410Cu);
    ctx->pc = 0x264108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264104u;
    // 0x264108: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471F0u, 0x264104u, 0x26410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26410Cu;
label_26410c:
    // 0x26410c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26410cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x264110: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x264110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264114: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x264114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264118: 0xc091c7c  jal         func_2471F0
    ctx->pc = 0x264118u;
    SET_GPR_U32(ctx, 31, 0x264120u);
    ctx->pc = 0x26411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264118u;
    // 0x26411c: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471F0u, 0x264118u, 0x264120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264120u;
label_264120:
    // 0x264120: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x264120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x264124: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x264124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x264128: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x264128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26412c: 0xc091c7c  jal         func_2471F0
    ctx->pc = 0x26412Cu;
    SET_GPR_U32(ctx, 31, 0x264134u);
    ctx->pc = 0x264130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26412Cu;
    // 0x264130: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471F0u, 0x26412Cu, 0x264134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264134u;
label_264134:
    // 0x264134: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x264134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x264138: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x264138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26413c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x26413cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264140: 0xc091c7c  jal         func_2471F0
    ctx->pc = 0x264140u;
    SET_GPR_U32(ctx, 31, 0x264148u);
    ctx->pc = 0x264144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264140u;
    // 0x264144: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471F0u, 0x264140u, 0x264148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264148u;
label_264148:
    // 0x264148: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x264148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x26414c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x26414cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x264150: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x264150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264154: 0xc091c7c  jal         func_2471F0
    ctx->pc = 0x264154u;
    SET_GPR_U32(ctx, 31, 0x26415Cu);
    ctx->pc = 0x264158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264154u;
    // 0x264158: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471F0u, 0x264154u, 0x26415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26415Cu;
label_26415c:
    // 0x26415c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x26415cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x264160: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x264160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x264164: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x264164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264168: 0xc091c7c  jal         func_2471F0
    ctx->pc = 0x264168u;
    SET_GPR_U32(ctx, 31, 0x264170u);
    ctx->pc = 0x26416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264168u;
    // 0x26416c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471F0u, 0x264168u, 0x264170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264170u;
label_264170:
    // 0x264170: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x264170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x264174: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x264174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x264178: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x264178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26417c: 0xc091c7c  jal         func_2471F0
    ctx->pc = 0x26417Cu;
    SET_GPR_U32(ctx, 31, 0x264184u);
    ctx->pc = 0x264180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26417Cu;
    // 0x264180: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471F0u, 0x26417Cu, 0x264184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264184u;
label_264184:
    // 0x264184: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x264184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x264188: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x264188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x26418c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x26418cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x264190: 0xc091c7c  jal         func_2471F0
    ctx->pc = 0x264190u;
    SET_GPR_U32(ctx, 31, 0x264198u);
    ctx->pc = 0x264194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264190u;
    // 0x264194: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2471F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471F0u, 0x264190u, 0x264198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264198u;
label_264198:
    // 0x264198: 0xc091ca8  jal         func_2472A0
    ctx->pc = 0x264198u;
    SET_GPR_U32(ctx, 31, 0x2641A0u);
    ctx->pc = 0x26419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264198u;
    // 0x26419c: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2472A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2472A0u, 0x264198u, 0x2641A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641A0u;
label_2641a0:
    // 0x2641a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2641a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2641a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2641a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2641a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2641a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2641ac: 0xc091cb8  jal         func_2472E0
    ctx->pc = 0x2641ACu;
    SET_GPR_U32(ctx, 31, 0x2641B4u);
    ctx->pc = 0x2641B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641ACu;
    // 0x2641b0: 0x24070027  addiu       $a3, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2472E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2472E0u, 0x2641ACu, 0x2641B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641B4u;
label_2641b4:
    // 0x2641b4: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x2641b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2641b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2641b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2641bc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2641bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2641c0: 0xc091cb8  jal         func_2472E0
    ctx->pc = 0x2641C0u;
    SET_GPR_U32(ctx, 31, 0x2641C8u);
    ctx->pc = 0x2641C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641C0u;
    // 0x2641c4: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2472E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2472E0u, 0x2641C0u, 0x2641C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641C8u;
label_2641c8:
    // 0x2641c8: 0x2406002f  addiu       $a2, $zero, 0x2F
    ctx->pc = 0x2641c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x2641cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2641ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2641d0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2641d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2641d4: 0xc091cb8  jal         func_2472E0
    ctx->pc = 0x2641D4u;
    SET_GPR_U32(ctx, 31, 0x2641DCu);
    ctx->pc = 0x2641D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641D4u;
    // 0x2641d8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2472E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2472E0u, 0x2641D4u, 0x2641DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641DCu;
label_2641dc:
    // 0x2641dc: 0x2406002f  addiu       $a2, $zero, 0x2F
    ctx->pc = 0x2641dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x2641e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2641e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2641e4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2641e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2641e8: 0xc091cb8  jal         func_2472E0
    ctx->pc = 0x2641E8u;
    SET_GPR_U32(ctx, 31, 0x2641F0u);
    ctx->pc = 0x2641ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641E8u;
    // 0x2641ec: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2472E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2472E0u, 0x2641E8u, 0x2641F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641F0u;
label_2641f0:
    // 0x2641f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2641f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2641f4: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x2641f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2641f8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2641f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2641fc: 0xc091cb8  jal         func_2472E0
    ctx->pc = 0x2641FCu;
    SET_GPR_U32(ctx, 31, 0x264204u);
    ctx->pc = 0x264200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641FCu;
    // 0x264200: 0x2407002f  addiu       $a3, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2472E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2472E0u, 0x2641FCu, 0x264204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264204u;
label_264204:
    // 0x264204: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x264204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x264208: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x264208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26420c: 0x2406002a  addiu       $a2, $zero, 0x2A
    ctx->pc = 0x26420cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x264210: 0xc091cb8  jal         func_2472E0
    ctx->pc = 0x264210u;
    SET_GPR_U32(ctx, 31, 0x264218u);
    ctx->pc = 0x264214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264210u;
    // 0x264214: 0x2407002b  addiu       $a3, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2472E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2472E0u, 0x264210u, 0x264218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264218u;
label_264218:
    // 0x264218: 0x24060029  addiu       $a2, $zero, 0x29
    ctx->pc = 0x264218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x26421c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26421cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264220: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x264220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x264224: 0xc091cb8  jal         func_2472E0
    ctx->pc = 0x264224u;
    SET_GPR_U32(ctx, 31, 0x26422Cu);
    ctx->pc = 0x264228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264224u;
    // 0x264228: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2472E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2472E0u, 0x264224u, 0x26422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26422Cu;
label_26422c:
    // 0x26422c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26422cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264230: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x264230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x264234: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x264234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264238: 0xc091cc4  jal         func_247310
    ctx->pc = 0x264238u;
    SET_GPR_U32(ctx, 31, 0x264240u);
    ctx->pc = 0x26423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264238u;
    // 0x26423c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247310u, 0x264238u, 0x264240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264240u;
label_264240:
    // 0x264240: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x264240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x264244: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x264244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x264248: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x264248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26424c: 0xc091cc4  jal         func_247310
    ctx->pc = 0x26424Cu;
    SET_GPR_U32(ctx, 31, 0x264254u);
    ctx->pc = 0x264250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26424Cu;
    // 0x264250: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247310u, 0x26424Cu, 0x264254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264254u;
label_264254:
    // 0x264254: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x264254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x264258: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x264258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x26425c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26425cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264260: 0xc091cc4  jal         func_247310
    ctx->pc = 0x264260u;
    SET_GPR_U32(ctx, 31, 0x264268u);
    ctx->pc = 0x264264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264260u;
    // 0x264264: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247310u, 0x264260u, 0x264268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264268u;
label_264268:
    // 0x264268: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x264268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26426c: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x26426cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x264270: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x264270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264274: 0xc091cc4  jal         func_247310
    ctx->pc = 0x264274u;
    SET_GPR_U32(ctx, 31, 0x26427Cu);
    ctx->pc = 0x264278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264274u;
    // 0x264278: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247310u, 0x264274u, 0x26427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26427Cu;
label_26427c:
    // 0x26427c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x26427cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x264280: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x264280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x264284: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x264284u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264288: 0xc091cc4  jal         func_247310
    ctx->pc = 0x264288u;
    SET_GPR_U32(ctx, 31, 0x264290u);
    ctx->pc = 0x26428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264288u;
    // 0x26428c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247310u, 0x264288u, 0x264290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264290u;
label_264290:
    // 0x264290: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x264290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x264294: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x264294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x264298: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x264298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26429c: 0xc091cc4  jal         func_247310
    ctx->pc = 0x26429Cu;
    SET_GPR_U32(ctx, 31, 0x2642A4u);
    ctx->pc = 0x2642A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26429Cu;
    // 0x2642a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247310u, 0x26429Cu, 0x2642A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642A4u;
label_2642a4:
    // 0x2642a4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2642a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2642a8: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x2642a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2642ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2642acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2642b0: 0xc091cc4  jal         func_247310
    ctx->pc = 0x2642B0u;
    SET_GPR_U32(ctx, 31, 0x2642B8u);
    ctx->pc = 0x2642B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2642B0u;
    // 0x2642b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247310u, 0x2642B0u, 0x2642B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642B8u;
label_2642b8:
    // 0x2642b8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2642b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2642bc: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x2642bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2642c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2642c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2642c4: 0xc091cc4  jal         func_247310
    ctx->pc = 0x2642C4u;
    SET_GPR_U32(ctx, 31, 0x2642CCu);
    ctx->pc = 0x2642C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2642C4u;
    // 0x2642c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247310u, 0x2642C4u, 0x2642CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642CCu;
label_2642cc:
    // 0x2642cc: 0xc092574  jal         func_2495D0
    ctx->pc = 0x2642CCu;
    SET_GPR_U32(ctx, 31, 0x2642D4u);
    ctx->pc = 0x2495D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2495D0u, 0x2642CCu, 0x2642D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642D4u;
label_2642d4:
    // 0x2642d4: 0xc092d28  jal         func_24B4A0
    ctx->pc = 0x2642D4u;
    SET_GPR_U32(ctx, 31, 0x2642DCu);
    ctx->pc = 0x24B4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4A0u, 0x2642D4u, 0x2642DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642DCu;
label_2642dc:
    // 0x2642dc: 0xc091b98  jal         func_246E60
    ctx->pc = 0x2642DCu;
    SET_GPR_U32(ctx, 31, 0x2642E4u);
    ctx->pc = 0x246E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246E60u, 0x2642DCu, 0x2642E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642E4u;
label_2642e4:
    // 0x2642e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2642e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2642e8: 0xc091be4  jal         func_246F90
    ctx->pc = 0x2642E8u;
    SET_GPR_U32(ctx, 31, 0x2642F0u);
    ctx->pc = 0x2642ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2642E8u;
    // 0x2642ec: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246F90u, 0x2642E8u, 0x2642F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642F0u;
label_2642f0:
    // 0x2642f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2642f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2642f4: 0xc091be4  jal         func_246F90
    ctx->pc = 0x2642F4u;
    SET_GPR_U32(ctx, 31, 0x2642FCu);
    ctx->pc = 0x2642F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2642F4u;
    // 0x2642f8: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246F90u, 0x2642F4u, 0x2642FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642FCu;
label_2642fc:
    // 0x2642fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2642fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x264300: 0xc091be4  jal         func_246F90
    ctx->pc = 0x264300u;
    SET_GPR_U32(ctx, 31, 0x264308u);
    ctx->pc = 0x264304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264300u;
    // 0x264304: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246F90u, 0x264300u, 0x264308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264308u;
label_264308:
    // 0x264308: 0x8f849f70  lw          $a0, -0x6090($gp)
    ctx->pc = 0x264308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942576)));
    // 0x26430c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26430cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264310: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x264310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x264314: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x264314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264318: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x264318u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26431c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26431cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264320: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x264320u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264324: 0xc0b9518  jal         func_2E5460
    ctx->pc = 0x264324u;
    SET_GPR_U32(ctx, 31, 0x26432Cu);
    ctx->pc = 0x264328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264324u;
    // 0x264328: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5460u, 0x264324u, 0x26432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26432Cu;
label_26432c:
    // 0x26432c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26432cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264330: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x264330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x264334: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x264334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264338: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x264338u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26433c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26433cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264340: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x264340u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264344: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x264344u;
    SET_GPR_U32(ctx, 31, 0x26434Cu);
    ctx->pc = 0x264348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264344u;
    // 0x264348: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x264344u, 0x26434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26434Cu;
label_26434c:
    // 0x26434c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26434cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264350: 0xc091cb0  jal         func_2472C0
    ctx->pc = 0x264350u;
    SET_GPR_U32(ctx, 31, 0x264358u);
    ctx->pc = 0x264354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264350u;
    // 0x264354: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2472C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2472C0u, 0x264350u, 0x264358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264358u;
label_264358:
    // 0x264358: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x264358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26435c: 0xc091cb0  jal         func_2472C0
    ctx->pc = 0x26435Cu;
    SET_GPR_U32(ctx, 31, 0x264364u);
    ctx->pc = 0x264360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26435Cu;
    // 0x264360: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2472C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2472C0u, 0x26435Cu, 0x264364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264364u;
label_264364:
    // 0x264364: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x264364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x264368: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x264368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26436c: 0xc051778  jal         func_145DE0
    ctx->pc = 0x26436Cu;
    SET_GPR_U32(ctx, 31, 0x264374u);
    ctx->pc = 0x264370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26436Cu;
    // 0x264370: 0x248490a0  addiu       $a0, $a0, -0x6F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145DE0u, 0x26436Cu, 0x264374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264374u;
label_264374:
    // 0x264374: 0xc091bdc  jal         func_246F70
    ctx->pc = 0x264374u;
    SET_GPR_U32(ctx, 31, 0x26437Cu);
    ctx->pc = 0x264378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264374u;
    // 0x264378: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246F70u, 0x264374u, 0x26437Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26437Cu;
label_26437c:
    // 0x26437c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26437cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264380: 0xc091bd4  jal         func_246F50
    ctx->pc = 0x264380u;
    SET_GPR_U32(ctx, 31, 0x264388u);
    ctx->pc = 0x264384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264380u;
    // 0x264384: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246F50u, 0x264380u, 0x264388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264388u;
label_264388:
    // 0x264388: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x264388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26438c: 0xc091bd4  jal         func_246F50
    ctx->pc = 0x26438Cu;
    SET_GPR_U32(ctx, 31, 0x264394u);
    ctx->pc = 0x264390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26438Cu;
    // 0x264390: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246F50u, 0x26438Cu, 0x264394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264394u;
label_264394:
    // 0x264394: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x264394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x264398: 0xc091bd4  jal         func_246F50
    ctx->pc = 0x264398u;
    SET_GPR_U32(ctx, 31, 0x2643A0u);
    ctx->pc = 0x26439Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264398u;
    // 0x26439c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246F50u, 0x264398u, 0x2643A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2643A0u;
label_2643a0:
    // 0x2643a0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2643A0u;
    {
        const bool branch_taken_0x2643a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2643A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2643A0u;
        // 0x2643a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2643a0) {
            ctx->pc = 0x2643D0u;
            goto label_2643d0;
        }
    }
    ctx->pc = 0x2643A8u;
label_2643a8:
    // 0x2643a8: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x2643A8u;
    SET_GPR_U32(ctx, 31, 0x2643B0u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x2643A8u, 0x2643B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2643B0u;
label_2643b0:
    // 0x2643b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2643b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2643b4: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2643B4u;
    {
        const bool branch_taken_0x2643b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2643b4) {
            ctx->pc = 0x2643B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2643B4u;
            // 0x2643b8: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2643C8u;
            goto label_2643c8;
        }
    }
    ctx->pc = 0x2643BCu;
    // 0x2643bc: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x2643bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2643c0: 0x1000ff24  b           . + 4 + (-0xDC << 2)
    ctx->pc = 0x2643C0u;
    {
        const bool branch_taken_0x2643c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2643C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2643C0u;
        // 0x2643c4: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2643c0) {
            ctx->pc = 0x264054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264054;
        }
    }
    ctx->pc = 0x2643C8u;
label_2643c8:
    // 0x2643c8: 0x1000ff22  b           . + 4 + (-0xDE << 2)
    ctx->pc = 0x2643C8u;
    {
        const bool branch_taken_0x2643c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2643CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2643C8u;
        // 0x2643cc: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2643c8) {
            ctx->pc = 0x264054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264054;
        }
    }
    ctx->pc = 0x2643D0u;
label_2643d0:
    // 0x2643d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2643D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2643D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2643D0u;
        // 0x2643d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2643D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2643D8u;
    // 0x2643d8: 0x0  nop
    ctx->pc = 0x2643d8u;
    // NOP
    // 0x2643dc: 0x0  nop
    ctx->pc = 0x2643dcu;
    // NOP
    ctx->pc = 0x2643e0u;
}
