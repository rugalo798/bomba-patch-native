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

// Function: sub_0013F680
// Address: 0x13f680 - 0x13f850
void sub_0013F680_0x13f680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F680_0x13f680");
#endif

    switch (ctx->pc) {
        case 0x13f6bcu: goto label_13f6bc;
        case 0x13f6c4u: goto label_13f6c4;
        case 0x13f6dcu: goto label_13f6dc;
        case 0x13f700u: goto label_13f700;
        case 0x13f714u: goto label_13f714;
        case 0x13f720u: goto label_13f720;
        case 0x13f738u: goto label_13f738;
        case 0x13f744u: goto label_13f744;
        case 0x13f764u: goto label_13f764;
        case 0x13f78cu: goto label_13f78c;
        case 0x13f7c4u: goto label_13f7c4;
        case 0x13f7d8u: goto label_13f7d8;
        case 0x13f7e8u: goto label_13f7e8;
        case 0x13f814u: goto label_13f814;
        case 0x13f83cu: goto label_13f83c;
        default: break;
    }

    ctx->pc = 0x13f680u;

    // 0x13f680: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x13f680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x13f684: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x13f684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x13f688: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13f688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13f68c: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13f68cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13f690: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13f690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13f694: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f698: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13f698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13f69c: 0x3464d400  ori         $a0, $v1, 0xD400
    ctx->pc = 0x13f69cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x13f6a0: 0x8c50d988  lw          $s0, -0x2678($v0)
    ctx->pc = 0x13f6a0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4DD988u));
    // 0x13f6a4: 0x24a50300  addiu       $a1, $a1, 0x300
    ctx->pc = 0x13f6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 768));
    // 0x13f6a8: 0x8f878048  lw          $a3, -0x7FB8($gp)
    ctx->pc = 0x13f6a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934600)));
    // 0x13f6ac: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x13f6acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x13f6b0: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x13f6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x13f6b4: 0xc04f530  jal         func_13D4C0
    ctx->pc = 0x13F6B4u;
    SET_GPR_U32(ctx, 31, 0x13F6BCu);
    ctx->pc = 0x13F6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F6B4u;
    // 0x13f6b8: 0xac47d480  sw          $a3, -0x2B80($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294956160), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D4C0u, 0x13F6B4u, 0x13F6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F6BCu;
label_13f6bc:
    // 0x13f6bc: 0xc04d35c  jal         func_134D70
    ctx->pc = 0x13F6BCu;
    SET_GPR_U32(ctx, 31, 0x13F6C4u);
    ctx->pc = 0x13F6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F6BCu;
    // 0x13f6c0: 0x24040640  addiu       $a0, $zero, 0x640 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134D70u, 0x13F6BCu, 0x13F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F6C4u;
label_13f6c4:
    // 0x13f6c4: 0xaf829b18  sw          $v0, -0x64E8($gp)
    ctx->pc = 0x13f6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941464), GPR_U32(ctx, 2));
    // 0x13f6c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13f6c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f6cc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13f6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13f6d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13f6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f6d4: 0xc040932  jal         func_1024C8
    ctx->pc = 0x13F6D4u;
    SET_GPR_U32(ctx, 31, 0x13F6DCu);
    ctx->pc = 0x13F6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F6D4u;
    // 0x13f6d8: 0x3444d400  ori         $a0, $v0, 0xD400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54272);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x13F6D4u, 0x13F6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F6DCu;
label_13f6dc:
    // 0x13f6dc: 0x8f87804c  lw          $a3, -0x7FB4($gp)
    ctx->pc = 0x13f6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934604)));
    // 0x13f6e0: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x13f6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x13f6e4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x13f6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x13f6e8: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13f6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13f6ec: 0x24a500a0  addiu       $a1, $a1, 0xA0
    ctx->pc = 0x13f6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 160));
    // 0x13f6f0: 0x3464d400  ori         $a0, $v1, 0xD400
    ctx->pc = 0x13f6f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x13f6f4: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x13f6f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x13f6f8: 0xc04f530  jal         func_13D4C0
    ctx->pc = 0x13F6F8u;
    SET_GPR_U32(ctx, 31, 0x13F700u);
    ctx->pc = 0x13F6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F6F8u;
    // 0x13f6fc: 0xac47d480  sw          $a3, -0x2B80($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294956160), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D4C0u, 0x13F6F8u, 0x13F700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F700u;
label_13f700:
    // 0x13f700: 0x8f828048  lw          $v0, -0x7FB8($gp)
    ctx->pc = 0x13f700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934600)));
    // 0x13f704: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13f704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f708: 0x24510400  addiu       $s1, $v0, 0x400
    ctx->pc = 0x13f708u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    // 0x13f70c: 0xc04b7b0  jal         func_12DEC0
    ctx->pc = 0x13F70Cu;
    SET_GPR_U32(ctx, 31, 0x13F714u);
    ctx->pc = 0x13F710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F70Cu;
    // 0x13f710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DEC0u, 0x13F70Cu, 0x13F714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F714u;
label_13f714:
    // 0x13f714: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x13f714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x13f718: 0xc04b7a8  jal         func_12DEA0
    ctx->pc = 0x13F718u;
    SET_GPR_U32(ctx, 31, 0x13F720u);
    ctx->pc = 0x13F71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F718u;
    // 0x13f71c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DEA0u, 0x13F718u, 0x13F720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F720u;
label_13f720:
    // 0x13f720: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f724: 0x26240080  addiu       $a0, $s1, 0x80
    ctx->pc = 0x13f724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x13f728: 0x7842d830  lq          $v0, -0x27D0($v0)
    ctx->pc = 0x13f728u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x4DD830u));
    // 0x13f72c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13f72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f730: 0xc04b7a0  jal         func_12DE80
    ctx->pc = 0x13F730u;
    SET_GPR_U32(ctx, 31, 0x13F738u);
    ctx->pc = 0x13F734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F730u;
    // 0x13f734: 0x7e220030  sq          $v0, 0x30($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE80u, 0x13F730u, 0x13F738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F738u;
label_13f738:
    // 0x13f738: 0x262400c0  addiu       $a0, $s1, 0xC0
    ctx->pc = 0x13f738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x13f73c: 0xc04b798  jal         func_12DE60
    ctx->pc = 0x13F73Cu;
    SET_GPR_U32(ctx, 31, 0x13F744u);
    ctx->pc = 0x13F740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F73Cu;
    // 0x13f740: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE60u, 0x13F73Cu, 0x13F744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F744u;
label_13f744:
    // 0x13f744: 0x8f828048  lw          $v0, -0x7FB8($gp)
    ctx->pc = 0x13f744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934600)));
    // 0x13f748: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13f748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13f74c: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x13f74cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x13f750: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x13f750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13f754: 0x24a5d9a0  addiu       $a1, $a1, -0x2660
    ctx->pc = 0x13f754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957472));
    // 0x13f758: 0x24c6d940  addiu       $a2, $a2, -0x26C0
    ctx->pc = 0x13f758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957376));
    // 0x13f75c: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x13F75Cu;
    SET_GPR_U32(ctx, 31, 0x13F764u);
    ctx->pc = 0x13F760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F75Cu;
    // 0x13f760: 0x24510500  addiu       $s1, $v0, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x13F75Cu, 0x13F764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F764u;
label_13f764:
    // 0x13f764: 0x7ba20040  lq          $v0, 0x40($sp)
    ctx->pc = 0x13f764u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13f768: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13f768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f76c: 0x7e220000  sq          $v0, 0x0($s1)
    ctx->pc = 0x13f76cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
    // 0x13f770: 0x7ba20050  lq          $v0, 0x50($sp)
    ctx->pc = 0x13f770u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13f774: 0x7e220010  sq          $v0, 0x10($s1)
    ctx->pc = 0x13f774u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 2));
    // 0x13f778: 0x7ba20060  lq          $v0, 0x60($sp)
    ctx->pc = 0x13f778u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13f77c: 0x7e220020  sq          $v0, 0x20($s1)
    ctx->pc = 0x13f77cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 2));
    // 0x13f780: 0x8f828048  lw          $v0, -0x7FB8($gp)
    ctx->pc = 0x13f780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934600)));
    // 0x13f784: 0xc04b78c  jal         func_12DE30
    ctx->pc = 0x13F784u;
    SET_GPR_U32(ctx, 31, 0x13F78Cu);
    ctx->pc = 0x13F788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F784u;
    // 0x13f788: 0x24440540  addiu       $a0, $v0, 0x540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE30u, 0x13F784u, 0x13F78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F78Cu;
label_13f78c:
    // 0x13f78c: 0x8f859b0c  lw          $a1, -0x64F4($gp)
    ctx->pc = 0x13f78cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13f790: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x13f790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x13f794: 0x3464d000  ori         $a0, $v1, 0xD000
    ctx->pc = 0x13f794u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
    // 0x13f798: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x13f798u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x13f79c: 0x8f878048  lw          $a3, -0x7FB8($gp)
    ctx->pc = 0x13f79cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934600)));
    // 0x13f7a0: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x13f7a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x13f7a4: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x13f7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x13f7a8: 0xdca30130  ld          $v1, 0x130($a1)
    ctx->pc = 0x13f7a8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 304)));
    // 0x13f7ac: 0xfce305a0  sd          $v1, 0x5A0($a3)
    ctx->pc = 0x13f7acu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 1440), GPR_U64(ctx, 3));
    // 0x13f7b0: 0xfcf005e0  sd          $s0, 0x5E0($a3)
    ctx->pc = 0x13f7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 1504), GPR_U64(ctx, 16));
    // 0x13f7b4: 0xac47d080  sw          $a3, -0x2F80($v0)
    ctx->pc = 0x13f7b4u;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 7)); // MMIO: 0x1000d080
    // 0x13f7b8: 0x8f859b18  lw          $a1, -0x64E8($gp)
    ctx->pc = 0x13f7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941464)));
    // 0x13f7bc: 0xc04f530  jal         func_13D4C0
    ctx->pc = 0x13F7BCu;
    SET_GPR_U32(ctx, 31, 0x13F7C4u);
    ctx->pc = 0x13F7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F7BCu;
    // 0x13f7c0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D4C0u, 0x13F7BCu, 0x13F7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F7C4u;
label_13f7c4:
    // 0x13f7c4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13f7c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13f7c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f7cc: 0x3444d400  ori         $a0, $v0, 0xD400
    ctx->pc = 0x13f7ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54272);
    // 0x13f7d0: 0xc040932  jal         func_1024C8
    ctx->pc = 0x13F7D0u;
    SET_GPR_U32(ctx, 31, 0x13F7D8u);
    ctx->pc = 0x13F7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F7D0u;
    // 0x13f7d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x13F7D0u, 0x13F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F7D8u;
label_13f7d8:
    // 0x13f7d8: 0x8f82804c  lw          $v0, -0x7FB4($gp)
    ctx->pc = 0x13f7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934604)));
    // 0x13f7dc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x13f7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13f7e0: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x13F7E0u;
    SET_GPR_U32(ctx, 31, 0x13F7E8u);
    ctx->pc = 0x13F7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F7E0u;
    // 0x13f7e4: 0x24510120  addiu       $s1, $v0, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x13F7E0u, 0x13F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F7E8u;
label_13f7e8:
    // 0x13f7e8: 0x7ba30030  lq          $v1, 0x30($sp)
    ctx->pc = 0x13f7e8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f7ec: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f7f0: 0x7e230070  sq          $v1, 0x70($s1)
    ctx->pc = 0x13f7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 112), GPR_VEC(ctx, 3));
    // 0x13f7f4: 0x9042da36  lbu         $v0, -0x25CA($v0)
    ctx->pc = 0x13f7f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DDA36u));
    // 0x13f7f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13F7F8u;
    {
        const bool branch_taken_0x13f7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f7f8) {
            ctx->pc = 0x13F814u;
            goto label_13f814;
        }
    }
    ctx->pc = 0x13F800u;
    // 0x13f800: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f804: 0x8f83804c  lw          $v1, -0x7FB4($gp)
    ctx->pc = 0x13f804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934604)));
    // 0x13f808: 0xdc42da00  ld          $v0, -0x2600($v0)
    ctx->pc = 0x13f808u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x4DDA00u));
    // 0x13f80c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x13F80Cu;
    {
        const bool branch_taken_0x13f80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F80Cu;
        // 0x13f810: 0xfc620220  sd          $v0, 0x220($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 544), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f80c) {
            ctx->pc = 0x13F828u;
            goto label_13f828;
        }
    }
    ctx->pc = 0x13F814u;
label_13f814:
    // 0x13f814: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f818: 0x8f83804c  lw          $v1, -0x7FB4($gp)
    ctx->pc = 0x13f818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934604)));
    // 0x13f81c: 0xdc42da00  ld          $v0, -0x2600($v0)
    ctx->pc = 0x13f81cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x4DDA00u));
    // 0x13f820: 0xfc620070  sd          $v0, 0x70($v1)
    ctx->pc = 0x13f820u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 112), GPR_U64(ctx, 2));
    // 0x13f824: 0xfc700080  sd          $s0, 0x80($v1)
    ctx->pc = 0x13f824u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 128), GPR_U64(ctx, 16));
label_13f828:
    // 0x13f828: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13f828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13f82c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13f82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f830: 0x3444d000  ori         $a0, $v0, 0xD000
    ctx->pc = 0x13f830u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x13f834: 0xc040932  jal         func_1024C8
    ctx->pc = 0x13F834u;
    SET_GPR_U32(ctx, 31, 0x13F83Cu);
    ctx->pc = 0x13F838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F834u;
    // 0x13f838: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x13F834u, 0x13F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F83Cu;
label_13f83c:
    // 0x13f83c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13f83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f840: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13f840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f844: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13f844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f848: 0x3e00008  jr          $ra
    ctx->pc = 0x13F848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F848u;
        // 0x13f84c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F850u;
}
