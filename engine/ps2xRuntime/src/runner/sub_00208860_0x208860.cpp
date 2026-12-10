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

// Function: sub_00208860
// Address: 0x208860 - 0x208a80
void sub_00208860_0x208860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208860_0x208860");
#endif

    switch (ctx->pc) {
        case 0x208874u: goto label_208874;
        case 0x208880u: goto label_208880;
        case 0x208890u: goto label_208890;
        case 0x2088a0u: goto label_2088a0;
        case 0x2088a8u: goto label_2088a8;
        case 0x2088d0u: goto label_2088d0;
        case 0x2088e0u: goto label_2088e0;
        case 0x2088f0u: goto label_2088f0;
        case 0x208900u: goto label_208900;
        case 0x208908u: goto label_208908;
        case 0x20892cu: goto label_20892c;
        case 0x208938u: goto label_208938;
        case 0x208948u: goto label_208948;
        case 0x208958u: goto label_208958;
        case 0x208968u: goto label_208968;
        case 0x208978u: goto label_208978;
        case 0x208980u: goto label_208980;
        case 0x2089a0u: goto label_2089a0;
        case 0x2089acu: goto label_2089ac;
        case 0x2089bcu: goto label_2089bc;
        case 0x2089ccu: goto label_2089cc;
        case 0x2089dcu: goto label_2089dc;
        case 0x2089ecu: goto label_2089ec;
        case 0x2089fcu: goto label_2089fc;
        case 0x208a04u: goto label_208a04;
        case 0x208a0cu: goto label_208a0c;
        case 0x208a18u: goto label_208a18;
        case 0x208a28u: goto label_208a28;
        case 0x208a38u: goto label_208a38;
        case 0x208a48u: goto label_208a48;
        case 0x208a58u: goto label_208a58;
        case 0x208a68u: goto label_208a68;
        default: break;
    }

    ctx->pc = 0x208860u;

    // 0x208860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x208860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x208864: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x208864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x208868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20886c: 0xc05f3e4  jal         func_17CF90
    ctx->pc = 0x20886Cu;
    SET_GPR_U32(ctx, 31, 0x208874u);
    ctx->pc = 0x208870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20886Cu;
    // 0x208870: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CF90u, 0x20886Cu, 0x208874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208874u;
label_208874:
    // 0x208874: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x208874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x208878: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208878u;
    SET_GPR_U32(ctx, 31, 0x208880u);
    ctx->pc = 0x20887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208878u;
    // 0x20887c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208878u, 0x208880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208880u;
label_208880:
    // 0x208880: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x208880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x208884: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x208884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208888: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208888u;
    SET_GPR_U32(ctx, 31, 0x208890u);
    ctx->pc = 0x20888Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208888u;
    // 0x20888c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208888u, 0x208890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208890u;
label_208890:
    // 0x208890: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208894: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x208894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x208898: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208898u;
    SET_GPR_U32(ctx, 31, 0x2088A0u);
    ctx->pc = 0x20889Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208898u;
    // 0x20889c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208898u, 0x2088A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088A0u;
label_2088a0:
    // 0x2088a0: 0xc068210  jal         func_1A0840
    ctx->pc = 0x2088A0u;
    SET_GPR_U32(ctx, 31, 0x2088A8u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x2088A0u, 0x2088A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088A8u;
label_2088a8:
    // 0x2088a8: 0x3c02453b  lui         $v0, 0x453B
    ctx->pc = 0x2088a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17723 << 16));
    // 0x2088ac: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2088acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2088b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2088b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2088b4: 0x0  nop
    ctx->pc = 0x2088b4u;
    // NOP
    // 0x2088b8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2088b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2088bc: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2088BCu;
    {
        const bool branch_taken_0x2088bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2088bc) {
            ctx->pc = 0x208900u;
            goto label_208900;
        }
    }
    ctx->pc = 0x2088C4u;
    // 0x2088c4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2088c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2088c8: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2088C8u;
    SET_GPR_U32(ctx, 31, 0x2088D0u);
    ctx->pc = 0x2088CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2088C8u;
    // 0x2088cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2088C8u, 0x2088D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088D0u;
label_2088d0:
    // 0x2088d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2088d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2088d4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2088d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2088d8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2088D8u;
    SET_GPR_U32(ctx, 31, 0x2088E0u);
    ctx->pc = 0x2088DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2088D8u;
    // 0x2088dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2088D8u, 0x2088E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088E0u;
label_2088e0:
    // 0x2088e0: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2088e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2088e4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2088e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2088e8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2088E8u;
    SET_GPR_U32(ctx, 31, 0x2088F0u);
    ctx->pc = 0x2088ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2088E8u;
    // 0x2088ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2088E8u, 0x2088F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088F0u;
label_2088f0:
    // 0x2088f0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2088f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2088f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2088f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2088f8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2088F8u;
    SET_GPR_U32(ctx, 31, 0x208900u);
    ctx->pc = 0x2088FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2088F8u;
    // 0x2088fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2088F8u, 0x208900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208900u;
label_208900:
    // 0x208900: 0xc067f9c  jal         func_19FE70
    ctx->pc = 0x208900u;
    SET_GPR_U32(ctx, 31, 0x208908u);
    ctx->pc = 0x19FE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE70u, 0x208900u, 0x208908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208908u;
label_208908:
    // 0x208908: 0x3c02be80  lui         $v0, 0xBE80
    ctx->pc = 0x208908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48768 << 16));
    // 0x20890c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20890cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x208910: 0x0  nop
    ctx->pc = 0x208910u;
    // NOP
    // 0x208914: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x208914u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208918: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x208918u;
    {
        const bool branch_taken_0x208918 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x208918) {
            ctx->pc = 0x208978u;
            goto label_208978;
        }
    }
    ctx->pc = 0x208920u;
    // 0x208920: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x208920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208924: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208924u;
    SET_GPR_U32(ctx, 31, 0x20892Cu);
    ctx->pc = 0x208928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208924u;
    // 0x208928: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208924u, 0x20892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20892Cu;
label_20892c:
    // 0x20892c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x20892cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x208930: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208930u;
    SET_GPR_U32(ctx, 31, 0x208938u);
    ctx->pc = 0x208934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208930u;
    // 0x208934: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208930u, 0x208938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208938u;
label_208938:
    // 0x208938: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x208938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20893c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x20893cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x208940: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208940u;
    SET_GPR_U32(ctx, 31, 0x208948u);
    ctx->pc = 0x208944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208940u;
    // 0x208944: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208940u, 0x208948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208948u;
label_208948:
    // 0x208948: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x20894c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x20894cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x208950: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208950u;
    SET_GPR_U32(ctx, 31, 0x208958u);
    ctx->pc = 0x208954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208950u;
    // 0x208954: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208950u, 0x208958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208958u;
label_208958:
    // 0x208958: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x20895c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x20895cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x208960: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208960u;
    SET_GPR_U32(ctx, 31, 0x208968u);
    ctx->pc = 0x208964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208960u;
    // 0x208964: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208960u, 0x208968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208968u;
label_208968:
    // 0x208968: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x208968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20896c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x20896cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208970: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208970u;
    SET_GPR_U32(ctx, 31, 0x208978u);
    ctx->pc = 0x208974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208970u;
    // 0x208974: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208970u, 0x208978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208978u;
label_208978:
    // 0x208978: 0xc068120  jal         func_1A0480
    ctx->pc = 0x208978u;
    SET_GPR_U32(ctx, 31, 0x208980u);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x208978u, 0x208980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208980u;
label_208980:
    // 0x208980: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x208980u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x208984: 0x0  nop
    ctx->pc = 0x208984u;
    // NOP
    // 0x208988: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x208988u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20898c: 0x4502001d  bc1fl       . + 4 + (0x1D << 2)
    ctx->pc = 0x20898Cu;
    {
        const bool branch_taken_0x20898c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20898c) {
            ctx->pc = 0x208990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20898Cu;
            // 0x208990: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208A04u;
            goto label_208a04;
        }
    }
    ctx->pc = 0x208994u;
    // 0x208994: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x208994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x208998: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208998u;
    SET_GPR_U32(ctx, 31, 0x2089A0u);
    ctx->pc = 0x20899Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208998u;
    // 0x20899c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208998u, 0x2089A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2089A0u;
label_2089a0:
    // 0x2089a0: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x2089a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2089a4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2089A4u;
    SET_GPR_U32(ctx, 31, 0x2089ACu);
    ctx->pc = 0x2089A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2089A4u;
    // 0x2089a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2089A4u, 0x2089ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2089ACu;
label_2089ac:
    // 0x2089ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2089acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2089b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2089b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2089b4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2089B4u;
    SET_GPR_U32(ctx, 31, 0x2089BCu);
    ctx->pc = 0x2089B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2089B4u;
    // 0x2089b8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2089B4u, 0x2089BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2089BCu;
label_2089bc:
    // 0x2089bc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2089bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2089c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2089c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2089c4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2089C4u;
    SET_GPR_U32(ctx, 31, 0x2089CCu);
    ctx->pc = 0x2089C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2089C4u;
    // 0x2089c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2089C4u, 0x2089CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2089CCu;
label_2089cc:
    // 0x2089cc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2089ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2089d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2089d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2089d4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2089D4u;
    SET_GPR_U32(ctx, 31, 0x2089DCu);
    ctx->pc = 0x2089D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2089D4u;
    // 0x2089d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2089D4u, 0x2089DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2089DCu;
label_2089dc:
    // 0x2089dc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2089dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2089e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2089e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2089e4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2089E4u;
    SET_GPR_U32(ctx, 31, 0x2089ECu);
    ctx->pc = 0x2089E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2089E4u;
    // 0x2089e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2089E4u, 0x2089ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2089ECu;
label_2089ec:
    // 0x2089ec: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2089ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2089f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2089f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2089f4: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2089F4u;
    SET_GPR_U32(ctx, 31, 0x2089FCu);
    ctx->pc = 0x2089F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2089F4u;
    // 0x2089f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2089F4u, 0x2089FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2089FCu;
label_2089fc:
    // 0x2089fc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2089FCu;
    {
        const bool branch_taken_0x2089fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2089FCu;
        // 0x208a00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2089fc) {
            ctx->pc = 0x208A6Cu;
            goto label_208a6c;
        }
    }
    ctx->pc = 0x208A04u;
label_208a04:
    // 0x208a04: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208A04u;
    SET_GPR_U32(ctx, 31, 0x208A0Cu);
    ctx->pc = 0x208A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208A04u;
    // 0x208a08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208A04u, 0x208A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A0Cu;
label_208a0c:
    // 0x208a0c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x208a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x208a10: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208A10u;
    SET_GPR_U32(ctx, 31, 0x208A18u);
    ctx->pc = 0x208A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208A10u;
    // 0x208a14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208A10u, 0x208A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A18u;
label_208a18:
    // 0x208a18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x208a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208a1c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x208a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208a20: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208A20u;
    SET_GPR_U32(ctx, 31, 0x208A28u);
    ctx->pc = 0x208A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208A20u;
    // 0x208a24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208A20u, 0x208A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A28u;
label_208a28:
    // 0x208a28: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208a2c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x208a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208a30: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208A30u;
    SET_GPR_U32(ctx, 31, 0x208A38u);
    ctx->pc = 0x208A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208A30u;
    // 0x208a34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208A30u, 0x208A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A38u;
label_208a38:
    // 0x208a38: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208a3c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x208a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x208a40: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208A40u;
    SET_GPR_U32(ctx, 31, 0x208A48u);
    ctx->pc = 0x208A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208A40u;
    // 0x208a44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208A40u, 0x208A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A48u;
label_208a48:
    // 0x208a48: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x208a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x208a4c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x208a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x208a50: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208A50u;
    SET_GPR_U32(ctx, 31, 0x208A58u);
    ctx->pc = 0x208A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208A50u;
    // 0x208a54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208A50u, 0x208A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A58u;
label_208a58:
    // 0x208a58: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x208a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x208a5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x208a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208a60: 0xc05f490  jal         func_17D240
    ctx->pc = 0x208A60u;
    SET_GPR_U32(ctx, 31, 0x208A68u);
    ctx->pc = 0x208A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208A60u;
    // 0x208a64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x208A60u, 0x208A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A68u;
label_208a68:
    // 0x208a68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x208a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_208a6c:
    // 0x208a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x208A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208A6Cu;
        // 0x208a70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208A74u;
    // 0x208a74: 0x0  nop
    ctx->pc = 0x208a74u;
    // NOP
    // 0x208a78: 0x0  nop
    ctx->pc = 0x208a78u;
    // NOP
    // 0x208a7c: 0x0  nop
    ctx->pc = 0x208a7cu;
    // NOP
    ctx->pc = 0x208a80u;
}
