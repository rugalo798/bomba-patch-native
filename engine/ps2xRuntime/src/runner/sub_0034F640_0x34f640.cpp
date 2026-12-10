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

// Function: sub_0034F640
// Address: 0x34f640 - 0x34fb70
void sub_0034F640_0x34f640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034F640_0x34f640");
#endif

    switch (ctx->pc) {
        case 0x34f684u: goto label_34f684;
        case 0x34f68cu: goto label_34f68c;
        case 0x34f6a0u: goto label_34f6a0;
        case 0x34f6c8u: goto label_34f6c8;
        case 0x34f6d8u: goto label_34f6d8;
        case 0x34f758u: goto label_34f758;
        case 0x34f75cu: goto label_34f75c;
        case 0x34f784u: goto label_34f784;
        case 0x34f7b4u: goto label_34f7b4;
        case 0x34f7ccu: goto label_34f7cc;
        case 0x34f7d4u: goto label_34f7d4;
        case 0x34f7e0u: goto label_34f7e0;
        case 0x34f804u: goto label_34f804;
        case 0x34f818u: goto label_34f818;
        case 0x34f820u: goto label_34f820;
        case 0x34f848u: goto label_34f848;
        case 0x34f850u: goto label_34f850;
        case 0x34f8b4u: goto label_34f8b4;
        case 0x34f918u: goto label_34f918;
        case 0x34f920u: goto label_34f920;
        case 0x34f940u: goto label_34f940;
        case 0x34f970u: goto label_34f970;
        case 0x34f99cu: goto label_34f99c;
        case 0x34f9b8u: goto label_34f9b8;
        case 0x34f9c0u: goto label_34f9c0;
        case 0x34f9e8u: goto label_34f9e8;
        case 0x34f9f4u: goto label_34f9f4;
        case 0x34fa4cu: goto label_34fa4c;
        case 0x34faa0u: goto label_34faa0;
        case 0x34fac4u: goto label_34fac4;
        case 0x34fad0u: goto label_34fad0;
        case 0x34faf8u: goto label_34faf8;
        case 0x34fb04u: goto label_34fb04;
        case 0x34fb18u: goto label_34fb18;
        case 0x34fb20u: goto label_34fb20;
        case 0x34fb38u: goto label_34fb38;
        case 0x34fb40u: goto label_34fb40;
        default: break;
    }

    ctx->pc = 0x34f640u;

    // 0x34f640: 0x27bdf540  addiu       $sp, $sp, -0xAC0
    ctx->pc = 0x34f640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964544));
    // 0x34f644: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x34f644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x34f648: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x34f648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x34f64c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x34f64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x34f650: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x34f650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x34f654: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x34f654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x34f658: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34f658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34f65c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x34f65cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f660: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34f660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34f664: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x34f664u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f668: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34f668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34f66c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x34f66cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f670: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34f670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34f674: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x34f674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x34f678: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34f678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34f67c: 0xc07cc04  jal         func_1F3010
    ctx->pc = 0x34F67Cu;
    SET_GPR_U32(ctx, 31, 0x34F684u);
    ctx->pc = 0x34F680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F67Cu;
    // 0x34f680: 0xafa00abc  sw          $zero, 0xABC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 2748), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3010u, 0x34F67Cu, 0x34F684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F684u;
label_34f684:
    // 0x34f684: 0xc05eb34  jal         func_17ACD0
    ctx->pc = 0x34F684u;
    SET_GPR_U32(ctx, 31, 0x34F68Cu);
    ctx->pc = 0x34F688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F684u;
    // 0x34f688: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACD0u, 0x34F684u, 0x34F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F68Cu;
label_34f68c:
    // 0x34f68c: 0x1040012c  beqz        $v0, . + 4 + (0x12C << 2)
    ctx->pc = 0x34F68Cu;
    {
        const bool branch_taken_0x34f68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f68c) {
            ctx->pc = 0x34FB40u;
            goto label_34fb40;
        }
    }
    ctx->pc = 0x34F694u;
    // 0x34f694: 0x26a50208  addiu       $a1, $s5, 0x208
    ctx->pc = 0x34f694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 520));
    // 0x34f698: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x34f698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x34f69c: 0x24030241  addiu       $v1, $zero, 0x241
    ctx->pc = 0x34f69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 577));
label_34f6a0:
    // 0x34f6a0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x34f6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x34f6a4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x34f6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x34f6a8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x34f6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x34f6ac: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x34f6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x34f6b0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x34f6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x34f6b4: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x34F6B4u;
    {
        const bool branch_taken_0x34f6b4 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x34f6b4) {
            ctx->pc = 0x34F6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f6a0;
        }
    }
    ctx->pc = 0x34F6BCu;
    // 0x34f6bc: 0x92be0000  lbu         $fp, 0x0($s5)
    ctx->pc = 0x34f6bcu;
    SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x34f6c0: 0xc0ae0d0  jal         func_2B8340
    ctx->pc = 0x34F6C0u;
    SET_GPR_U32(ctx, 31, 0x34F6C8u);
    ctx->pc = 0x34F6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F6C0u;
    // 0x34f6c4: 0x27a40aa0  addiu       $a0, $sp, 0xAA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8340u, 0x34F6C0u, 0x34F6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F6C8u;
label_34f6c8:
    // 0x34f6c8: 0x92820008  lbu         $v0, 0x8($s4)
    ctx->pc = 0x34f6c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x34f6cc: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x34f6ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x34f6d0: 0x1460005f  bnez        $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x34F6D0u;
    {
        const bool branch_taken_0x34f6d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F6D0u;
        // 0x34f6d4: 0x2b02b  sltu        $s6, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f6d0) {
            ctx->pc = 0x34F850u;
            goto label_34f850;
        }
    }
    ctx->pc = 0x34F6D8u;
label_34f6d8:
    // 0x34f6d8: 0x54600076  bnel        $v1, $zero, . + 4 + (0x76 << 2)
    ctx->pc = 0x34F6D8u;
    {
        const bool branch_taken_0x34f6d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f6d8) {
            ctx->pc = 0x34F6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F6D8u;
            // 0x34f6dc: 0x3c03011d  lui         $v1, 0x11D (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)285 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F8B4u;
            goto label_34f8b4;
        }
    }
    ctx->pc = 0x34F6E0u;
    // 0x34f6e0: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x34f6e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x34f6e4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x34F6E4u;
    {
        const bool branch_taken_0x34f6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f6e4) {
            ctx->pc = 0x34F758u;
            goto label_34f758;
        }
    }
    ctx->pc = 0x34F6ECu;
    // 0x34f6ec: 0x3c03011d  lui         $v1, 0x11D
    ctx->pc = 0x34f6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)285 << 16));
    // 0x34f6f0: 0x27a807de  addiu       $t0, $sp, 0x7DE
    ctx->pc = 0x34f6f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2014));
    // 0x34f6f4: 0x34630017  ori         $v1, $v1, 0x17
    ctx->pc = 0x34f6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)23);
    // 0x34f6f8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x34f6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34f6fc: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x34f6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    // 0x34f700: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x34f700u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34f704: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x34f704u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x34f708: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x34f708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x34f70c: 0xa3a20aa1  sb          $v0, 0xAA1($sp)
    ctx->pc = 0x34f70cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2721), (uint8_t)GPR_U32(ctx, 2));
    // 0x34f710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34f710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f714: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34f714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f718: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x34f718u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34f71c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f720: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x34f720u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x34f724: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f728: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34f728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34f72c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34f72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34f730: 0xa04708c2  sb          $a3, 0x8C2($v0)
    ctx->pc = 0x34f730u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2242), (uint8_t)GPR_U32(ctx, 7));
    // 0x34f734: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x34f734u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x34f738: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x34f738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34f73c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f740: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x34f740u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x34f744: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f748: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34f748u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34f74c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34f74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34f750: 0xc224410  jal         func_891040
    ctx->pc = 0x34F750u;
    SET_GPR_U32(ctx, 31, 0x34F758u);
    ctx->pc = 0x34F754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F750u;
    // 0x34f754: 0xa04708c4  sb          $a3, 0x8C4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 2244), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x891040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x891040u, 0x34F750u, 0x34F758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F758u;
label_34f758:
    // 0x34f758: 0x27b107de  addiu       $s1, $sp, 0x7DE
    ctx->pc = 0x34f758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 2014));
label_34f75c:
    // 0x34f75c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x34f75cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f760: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x34f760u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x34f764: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x34f764u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34f768: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f76c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x34f76cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x34f770: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f774: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34f774u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34f778: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34f778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34f77c: 0xc2243a4  jal         func_890E90
    ctx->pc = 0x34F77Cu;
    SET_GPR_U32(ctx, 31, 0x34F784u);
    ctx->pc = 0x34F780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F77Cu;
    // 0x34f780: 0x24570876  addiu       $s7, $v0, 0x876 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 2166));
    ctx->in_delay_slot = false;
    ctx->pc = 0x890E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x890E90u, 0x34F77Cu, 0x34F784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F784u;
label_34f784:
    // 0x34f784: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34F784u;
    {
        const bool branch_taken_0x34f784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f784) {
            ctx->pc = 0x34F79Cu;
            goto label_34f79c;
        }
    }
    ctx->pc = 0x34F78Cu;
    // 0x34f78c: 0x92a30000  lbu         $v1, 0x0($s5)
    ctx->pc = 0x34f78cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x34f790: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34f790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f794: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34F794u;
    {
        const bool branch_taken_0x34f794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34f794) {
            ctx->pc = 0x34F7ACu;
            goto label_34f7ac;
        }
    }
    ctx->pc = 0x34F79Cu;
label_34f79c:
    // 0x34f79c: 0x92a20946  lbu         $v0, 0x946($s5)
    ctx->pc = 0x34f79cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2374)));
    // 0x34f7a0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x34F7A0u;
    {
        const bool branch_taken_0x34f7a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f7a0) {
            ctx->pc = 0x34F7ACu;
            goto label_34f7ac;
        }
    }
    ctx->pc = 0x34F7A8u;
    // 0x34f7a8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x34f7a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34f7ac:
    // 0x34f7ac: 0x5640005c  bnel        $s2, $zero, . + 4 + (0x5C << 2)
    ctx->pc = 0x34F7ACu;
    {
        const bool branch_taken_0x34f7ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f7ac) {
            ctx->pc = 0x34F7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F7ACu;
            // 0x34f7b0: 0x27b007fc  addiu       $s0, $sp, 0x7FC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2044));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F920u;
            goto label_34f920;
        }
    }
    ctx->pc = 0x34F7B4u;
label_34f7b4:
    // 0x34f7b4: 0x92820006  lbu         $v0, 0x6($s4)
    ctx->pc = 0x34f7b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x34f7b8: 0x544000d2  bnel        $v0, $zero, . + 4 + (0xD2 << 2)
    ctx->pc = 0x34F7B8u;
    {
        const bool branch_taken_0x34f7b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f7b8) {
            ctx->pc = 0x34F7BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F7B8u;
            // 0x34f7bc: 0x3c02011d  lui         $v0, 0x11D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FB04u;
            goto label_34fb04;
        }
    }
    ctx->pc = 0x34F7C0u;
    // 0x34f7c0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x34f7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f7c4: 0xc0d3a24  jal         func_34E890
    ctx->pc = 0x34F7C4u;
    SET_GPR_U32(ctx, 31, 0x34F7CCu);
    ctx->pc = 0x34F7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F7C4u;
    // 0x34f7c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E890u, 0x34F7C4u, 0x34F7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F7CCu;
label_34f7cc:
    // 0x34f7cc: 0xc22493c  jal         func_8924F0
    ctx->pc = 0x34F7CCu;
    SET_GPR_U32(ctx, 31, 0x34F7D4u);
    ctx->pc = 0x34F7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F7CCu;
    // 0x34f7d0: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8924F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8924F0u, 0x34F7CCu, 0x34F7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F7D4u;
label_34f7d4:
    // 0x34f7d4: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x34f7d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x34f7d8: 0x544000d1  bnel        $v0, $zero, . + 4 + (0xD1 << 2)
    ctx->pc = 0x34F7D8u;
    {
        const bool branch_taken_0x34f7d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f7d8) {
            ctx->pc = 0x34F7DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F7D8u;
            // 0x34f7dc: 0x3c02011d  lui         $v0, 0x11D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FB20u;
            goto label_34fb20;
        }
    }
    ctx->pc = 0x34F7E0u;
label_34f7e0:
    // 0x34f7e0: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x34F7E0u;
    {
        const bool branch_taken_0x34f7e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f7e0) {
            ctx->pc = 0x34F804u;
            goto label_34f804;
        }
    }
    ctx->pc = 0x34F7E8u;
    // 0x34f7e8: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x34f7e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x34f7ec: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x34f7ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f7f0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x34f7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x34f7f4: 0x27a50aa0  addiu       $a1, $sp, 0xAA0
    ctx->pc = 0x34f7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2720));
    // 0x34f7f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x34f7f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f7fc: 0xc224988  jal         func_892620
    ctx->pc = 0x34F7FCu;
    SET_GPR_U32(ctx, 31, 0x34F804u);
    ctx->pc = 0x34F800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F7FCu;
    // 0x34f800: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x892620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x892620u, 0x34F7FCu, 0x34F804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F804u;
label_34f804:
    // 0x34f804: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x34f804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f808: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x34f808u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f80c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34f80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f810: 0xc0d4098  jal         func_350260
    ctx->pc = 0x34F810u;
    SET_GPR_U32(ctx, 31, 0x34F818u);
    ctx->pc = 0x34F814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F810u;
    // 0x34f814: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350260u, 0x34F810u, 0x34F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F818u;
label_34f818:
    // 0x34f818: 0x26a4254c  addiu       $a0, $s5, 0x254C
    ctx->pc = 0x34f818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 9548));
    // 0x34f81c: 0x240300c7  addiu       $v1, $zero, 0xC7
    ctx->pc = 0x34f81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
label_34f820:
    // 0x34f820: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x34f820u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x34f824: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x34f824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x34f828: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x34f828u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x34f82c: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x34f82cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x34f830: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x34f830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x34f834: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x34F834u;
    {
        const bool branch_taken_0x34f834 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x34f834) {
            ctx->pc = 0x34F820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f820;
        }
    }
    ctx->pc = 0x34F83Cu;
    // 0x34f83c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34f83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f840: 0xc222818  jal         func_88A060
    ctx->pc = 0x34F840u;
    SET_GPR_U32(ctx, 31, 0x34F848u);
    ctx->pc = 0x34F844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F840u;
    // 0x34f844: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A060u, 0x34F840u, 0x34F848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F848u;
label_34f848:
    // 0x34f848: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x34F848u;
    {
        const bool branch_taken_0x34f848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F848u;
        // 0x34f84c: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f848) {
            ctx->pc = 0x34FB44u;
            goto label_34fb44;
        }
    }
    ctx->pc = 0x34F850u;
label_34f850:
    // 0x34f850: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x34f850u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x34f854: 0x1040ffa0  beqz        $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x34F854u;
    {
        const bool branch_taken_0x34f854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f854) {
            ctx->pc = 0x34F6D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f6d8;
        }
    }
    ctx->pc = 0x34F85Cu;
    // 0x34f85c: 0x27a507de  addiu       $a1, $sp, 0x7DE
    ctx->pc = 0x34f85cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2014));
    // 0x34f860: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x34f860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34f864: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x34f864u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x34f868: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34f868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f86c: 0xa3a20aa0  sb          $v0, 0xAA0($sp)
    ctx->pc = 0x34f86cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2720), (uint8_t)GPR_U32(ctx, 2));
    // 0x34f870: 0xa3a20aa1  sb          $v0, 0xAA1($sp)
    ctx->pc = 0x34f870u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2721), (uint8_t)GPR_U32(ctx, 2));
    // 0x34f874: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x34f874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34f878: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f87c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x34f87cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x34f880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f884: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34f884u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34f888: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34f888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34f88c: 0xa04408c2  sb          $a0, 0x8C2($v0)
    ctx->pc = 0x34f88cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2242), (uint8_t)GPR_U32(ctx, 4));
    // 0x34f890: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x34f890u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x34f894: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x34f894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34f898: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f89c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x34f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x34f8a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f8a4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34f8a8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34f8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34f8ac: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x34F8ACu;
    {
        const bool branch_taken_0x34f8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F8ACu;
        // 0x34f8b0: 0xa04408c4  sb          $a0, 0x8C4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2244), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f8ac) {
            ctx->pc = 0x34F758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f758;
        }
    }
    ctx->pc = 0x34F8B4u;
label_34f8b4:
    // 0x34f8b4: 0x27a707de  addiu       $a3, $sp, 0x7DE
    ctx->pc = 0x34f8b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2014));
    // 0x34f8b8: 0x34630016  ori         $v1, $v1, 0x16
    ctx->pc = 0x34f8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22);
    // 0x34f8bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x34f8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34f8c0: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x34f8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x34f8c4: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x34f8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x34f8c8: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x34f8c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x34f8cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x34f8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f8d0: 0xa3a20aa0  sb          $v0, 0xAA0($sp)
    ctx->pc = 0x34f8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2720), (uint8_t)GPR_U32(ctx, 2));
    // 0x34f8d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34f8d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f8d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x34f8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34f8dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f8e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x34f8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x34f8e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f8e8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34f8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34f8ec: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34f8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34f8f0: 0xa04008c2  sb          $zero, 0x8C2($v0)
    ctx->pc = 0x34f8f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2242), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f8f4: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x34f8f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x34f8f8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x34f8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34f8fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f900: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x34f900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x34f904: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f908: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34f908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34f90c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34f90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34f910: 0xc224410  jal         func_891040
    ctx->pc = 0x34F910u;
    SET_GPR_U32(ctx, 31, 0x34F918u);
    ctx->pc = 0x34F914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F910u;
    // 0x34f914: 0xa04008c4  sb          $zero, 0x8C4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 2244), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x891040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x891040u, 0x34F910u, 0x34F918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F918u;
label_34f918:
    // 0x34f918: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x34F918u;
    {
        const bool branch_taken_0x34f918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F918u;
        // 0x34f91c: 0x27b107de  addiu       $s1, $sp, 0x7DE (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 2014));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f918) {
            ctx->pc = 0x34F75Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f75c;
        }
    }
    ctx->pc = 0x34F920u;
label_34f920:
    // 0x34f920: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x34f920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x34f924: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x34f924u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f928: 0x27a50aa0  addiu       $a1, $sp, 0xAA0
    ctx->pc = 0x34f928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2720));
    // 0x34f92c: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x34f92cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x34f930: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x34f930u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f934: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x34f934u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f938: 0xc224988  jal         func_892620
    ctx->pc = 0x34F938u;
    SET_GPR_U32(ctx, 31, 0x34F940u);
    ctx->pc = 0x34F93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F938u;
    // 0x34f93c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x892620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x892620u, 0x34F938u, 0x34F940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F940u;
label_34f940:
    // 0x34f940: 0x9282000a  lbu         $v0, 0xA($s4)
    ctx->pc = 0x34f940u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x34f944: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x34F944u;
    {
        const bool branch_taken_0x34f944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f944) {
            ctx->pc = 0x34F964u;
            goto label_34f964;
        }
    }
    ctx->pc = 0x34F94Cu;
    // 0x34f94c: 0x9282000b  lbu         $v0, 0xB($s4)
    ctx->pc = 0x34f94cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 11)));
    // 0x34f950: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34F950u;
    {
        const bool branch_taken_0x34f950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f950) {
            ctx->pc = 0x34F964u;
            goto label_34f964;
        }
    }
    ctx->pc = 0x34F958u;
    // 0x34f958: 0x9282000c  lbu         $v0, 0xC($s4)
    ctx->pc = 0x34f958u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x34f95c: 0x1040ff95  beqz        $v0, . + 4 + (-0x6B << 2)
    ctx->pc = 0x34F95Cu;
    {
        const bool branch_taken_0x34f95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f95c) {
            ctx->pc = 0x34F7B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f7b4;
        }
    }
    ctx->pc = 0x34F964u;
label_34f964:
    // 0x34f964: 0x33c500ff  andi        $a1, $fp, 0xFF
    ctx->pc = 0x34f964u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x34f968: 0xc0ad614  jal         func_2B5850
    ctx->pc = 0x34F968u;
    SET_GPR_U32(ctx, 31, 0x34F970u);
    ctx->pc = 0x34F96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F968u;
    // 0x34f96c: 0x27a409b0  addiu       $a0, $sp, 0x9B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5850u, 0x34F968u, 0x34F970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F970u;
label_34f970:
    // 0x34f970: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x34f970u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x34f974: 0x27a409b0  addiu       $a0, $sp, 0x9B0
    ctx->pc = 0x34f974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2480));
    // 0x34f978: 0x27a50806  addiu       $a1, $sp, 0x806
    ctx->pc = 0x34f978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2054));
    // 0x34f97c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x34f97cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34f980: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f984: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x34f984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x34f988: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34f988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34f98c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34f98cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34f990: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34f990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34f994: 0xc0ad6a4  jal         func_2B5A90
    ctx->pc = 0x34F994u;
    SET_GPR_U32(ctx, 31, 0x34F99Cu);
    ctx->pc = 0x34F998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F994u;
    // 0x34f998: 0x24460876  addiu       $a2, $v0, 0x876 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 2166));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5A90u, 0x34F994u, 0x34F99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F99Cu;
label_34f99c:
    // 0x34f99c: 0x9286000a  lbu         $a2, 0xA($s4)
    ctx->pc = 0x34f99cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x34f9a0: 0x27a409b0  addiu       $a0, $sp, 0x9B0
    ctx->pc = 0x34f9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2480));
    // 0x34f9a4: 0x9287000b  lbu         $a3, 0xB($s4)
    ctx->pc = 0x34f9a4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 11)));
    // 0x34f9a8: 0x27a50aa0  addiu       $a1, $sp, 0xAA0
    ctx->pc = 0x34f9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2720));
    // 0x34f9ac: 0x9288000c  lbu         $t0, 0xC($s4)
    ctx->pc = 0x34f9acu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x34f9b0: 0xc2fe990  jal         func_BFA640
    ctx->pc = 0x34F9B0u;
    SET_GPR_U32(ctx, 31, 0x34F9B8u);
    ctx->pc = 0x34F9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F9B0u;
    // 0x34f9b4: 0x27a90abc  addiu       $t1, $sp, 0xABC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 2748));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFA640u, 0x34F9B0u, 0x34F9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F9B8u;
label_34f9b8:
    // 0x34f9b8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x34F9B8u;
    {
        const bool branch_taken_0x34f9b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f9b8) {
            ctx->pc = 0x34F9F4u;
            goto label_34f9f4;
        }
    }
    ctx->pc = 0x34F9C0u;
label_34f9c0:
    // 0x34f9c0: 0x9282000c  lbu         $v0, 0xC($s4)
    ctx->pc = 0x34f9c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x34f9c4: 0x1040ff7b  beqz        $v0, . + 4 + (-0x85 << 2)
    ctx->pc = 0x34F9C4u;
    {
        const bool branch_taken_0x34f9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f9c4) {
            ctx->pc = 0x34F7B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f7b4;
        }
    }
    ctx->pc = 0x34F9CCu;
    // 0x34f9cc: 0x8fa20abc  lw          $v0, 0xABC($sp)
    ctx->pc = 0x34f9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2748)));
    // 0x34f9d0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x34F9D0u;
    {
        const bool branch_taken_0x34f9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f9d0) {
            ctx->pc = 0x34F9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F9D0u;
            // 0x34f9d4: 0x3c02011d  lui         $v0, 0x11D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F9E8u;
            goto label_34f9e8;
        }
    }
    ctx->pc = 0x34F9D8u;
    // 0x34f9d8: 0x3c02011d  lui         $v0, 0x11D
    ctx->pc = 0x34f9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
    // 0x34f9dc: 0x34420023  ori         $v0, $v0, 0x23
    ctx->pc = 0x34f9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x34f9e0: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x34F9E0u;
    {
        const bool branch_taken_0x34f9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F9E0u;
        // 0x34f9e4: 0xae620030  sw          $v0, 0x30($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f9e0) {
            ctx->pc = 0x34F7B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f7b4;
        }
    }
    ctx->pc = 0x34F9E8u;
label_34f9e8:
    // 0x34f9e8: 0x34420024  ori         $v0, $v0, 0x24
    ctx->pc = 0x34f9e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36);
    // 0x34f9ec: 0x1000ff71  b           . + 4 + (-0x8F << 2)
    ctx->pc = 0x34F9ECu;
    {
        const bool branch_taken_0x34f9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F9ECu;
        // 0x34f9f0: 0xae620030  sw          $v0, 0x30($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f9ec) {
            ctx->pc = 0x34F7B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f7b4;
        }
    }
    ctx->pc = 0x34F9F4u;
label_34f9f4:
    // 0x34f9f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x34f9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x34f9f8: 0x33c600ff  andi        $a2, $fp, 0xFF
    ctx->pc = 0x34f9f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x34f9fc: 0x244218f6  addiu       $v0, $v0, 0x18F6
    ctx->pc = 0x34f9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6390));
    // 0x34fa00: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x34fa00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x34fa04: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x34fa04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x34fa08: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x34fa08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x34fa0c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x34fa0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34fa10: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x34fa10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x34fa14: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x34FA14u;
    {
        const bool branch_taken_0x34fa14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FA14u;
        // 0x34fa18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fa14) {
            ctx->pc = 0x34FA78u;
            goto label_34fa78;
        }
    }
    ctx->pc = 0x34FA1Cu;
    // 0x34fa1c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x34fa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x34fa20: 0x2404008b  addiu       $a0, $zero, 0x8B
    ctx->pc = 0x34fa20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x34fa24: 0x24631800  addiu       $v1, $v1, 0x1800
    ctx->pc = 0x34fa24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6144));
    // 0x34fa28: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x34fa28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x34fa2c: 0x90a500f8  lbu         $a1, 0xF8($a1)
    ctx->pc = 0x34fa2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 248)));
    // 0x34fa30: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x34fa30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x34fa34: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x34fa34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x34fa38: 0x24631490  addiu       $v1, $v1, 0x1490
    ctx->pc = 0x34fa38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5264));
    // 0x34fa3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x34fa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34fa40: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x34fa40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x34fa44: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x34fa44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x34fa48: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x34fa48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_34fa4c:
    // 0x34fa4c: 0x90a40052  lbu         $a0, 0x52($a1)
    ctx->pc = 0x34fa4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 82)));
    // 0x34fa50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x34fa50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x34fa54: 0x90a30053  lbu         $v1, 0x53($a1)
    ctx->pc = 0x34fa54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 83)));
    // 0x34fa58: 0xa0c4074e  sb          $a0, 0x74E($a2)
    ctx->pc = 0x34fa58u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1870), (uint8_t)GPR_U32(ctx, 4));
    // 0x34fa5c: 0xa0c3074f  sb          $v1, 0x74F($a2)
    ctx->pc = 0x34fa5cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1871), (uint8_t)GPR_U32(ctx, 3));
    // 0x34fa60: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x34fa60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x34fa64: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x34fa64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34fa68: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x34fa68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x34fa6c: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x34FA6Cu;
    {
        const bool branch_taken_0x34fa6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FA6Cu;
        // 0x34fa70: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fa6c) {
            ctx->pc = 0x34FA4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34fa4c;
        }
    }
    ctx->pc = 0x34FA74u;
    // 0x34fa74: 0x0  nop
    ctx->pc = 0x34fa74u;
    // NOP
label_34fa78:
    // 0x34fa78: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x34fa78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x34fa7c: 0x27a50a5c  addiu       $a1, $sp, 0xA5C
    ctx->pc = 0x34fa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2652));
    // 0x34fa80: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x34fa80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x34fa84: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x34fa84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x34fa88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x34fa88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x34fa8c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x34fa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x34fa90: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x34fa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x34fa94: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x34fa94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x34fa98: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x34fa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x34fa9c: 0x24440876  addiu       $a0, $v0, 0x876
    ctx->pc = 0x34fa9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2166));
label_34faa0:
    // 0x34faa0: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x34faa0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x34faa4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x34faa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x34faa8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x34faa8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x34faac: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x34faacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x34fab0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x34fab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x34fab4: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x34FAB4u;
    {
        const bool branch_taken_0x34fab4 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x34fab4) {
            ctx->pc = 0x34FAA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34faa0;
        }
    }
    ctx->pc = 0x34FABCu;
    // 0x34fabc: 0xc2ff1f4  jal         func_BFC7D0
    ctx->pc = 0x34FABCu;
    SET_GPR_U32(ctx, 31, 0x34FAC4u);
    ctx->pc = 0x34FAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FABCu;
    // 0x34fac0: 0x27a409b0  addiu       $a0, $sp, 0x9B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2480));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFC7D0u, 0x34FABCu, 0x34FAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FAC4u;
label_34fac4:
    // 0x34fac4: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x34fac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x34fac8: 0xc224c10  jal         func_893040
    ctx->pc = 0x34FAC8u;
    SET_GPR_U32(ctx, 31, 0x34FAD0u);
    ctx->pc = 0x34FACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FAC8u;
    // 0x34facc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x893040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x893040u, 0x34FAC8u, 0x34FAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FAD0u;
label_34fad0:
    // 0x34fad0: 0x9282000a  lbu         $v0, 0xA($s4)
    ctx->pc = 0x34fad0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x34fad4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x34FAD4u;
    {
        const bool branch_taken_0x34fad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34fad4) {
            ctx->pc = 0x34FAD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34FAD4u;
            // 0x34fad8: 0x3c02011d  lui         $v0, 0x11D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34FAF8u;
            goto label_34faf8;
        }
    }
    ctx->pc = 0x34FADCu;
    // 0x34fadc: 0x9282000b  lbu         $v0, 0xB($s4)
    ctx->pc = 0x34fadcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 11)));
    // 0x34fae0: 0x1040ffb7  beqz        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x34FAE0u;
    {
        const bool branch_taken_0x34fae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fae0) {
            ctx->pc = 0x34F9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f9c0;
        }
    }
    ctx->pc = 0x34FAE8u;
    // 0x34fae8: 0x3c02011d  lui         $v0, 0x11D
    ctx->pc = 0x34fae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)285 << 16));
    // 0x34faec: 0x34420022  ori         $v0, $v0, 0x22
    ctx->pc = 0x34faecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34);
    // 0x34faf0: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x34FAF0u;
    {
        const bool branch_taken_0x34faf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FAF0u;
        // 0x34faf4: 0xae62002c  sw          $v0, 0x2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34faf0) {
            ctx->pc = 0x34F9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f9c0;
        }
    }
    ctx->pc = 0x34FAF8u;
label_34faf8:
    // 0x34faf8: 0x34420021  ori         $v0, $v0, 0x21
    ctx->pc = 0x34faf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
    // 0x34fafc: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x34FAFCu;
    {
        const bool branch_taken_0x34fafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FAFCu;
        // 0x34fb00: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fafc) {
            ctx->pc = 0x34F9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f9c0;
        }
    }
    ctx->pc = 0x34FB04u;
label_34fb04:
    // 0x34fb04: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x34fb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fb08: 0x3442001d  ori         $v0, $v0, 0x1D
    ctx->pc = 0x34fb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29);
    // 0x34fb0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x34fb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34fb10: 0xc0d3a24  jal         func_34E890
    ctx->pc = 0x34FB10u;
    SET_GPR_U32(ctx, 31, 0x34FB18u);
    ctx->pc = 0x34FB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FB10u;
    // 0x34fb14: 0xae620018  sw          $v0, 0x18($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E890u, 0x34FB10u, 0x34FB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FB18u;
label_34fb18:
    // 0x34fb18: 0x1000ff2c  b           . + 4 + (-0xD4 << 2)
    ctx->pc = 0x34FB18u;
    {
        const bool branch_taken_0x34fb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fb18) {
            ctx->pc = 0x34F7CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f7cc;
        }
    }
    ctx->pc = 0x34FB20u;
label_34fb20:
    // 0x34fb20: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x34fb20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x34fb24: 0x3442001c  ori         $v0, $v0, 0x1C
    ctx->pc = 0x34fb24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x34fb28: 0x27a50aa0  addiu       $a1, $sp, 0xAA0
    ctx->pc = 0x34fb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2720));
    // 0x34fb2c: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x34fb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x34fb30: 0xc0d4308  jal         func_350C20
    ctx->pc = 0x34FB30u;
    SET_GPR_U32(ctx, 31, 0x34FB38u);
    ctx->pc = 0x34FB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FB30u;
    // 0x34fb34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350C20u, 0x34FB30u, 0x34FB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FB38u;
label_34fb38:
    // 0x34fb38: 0x1000ff29  b           . + 4 + (-0xD7 << 2)
    ctx->pc = 0x34FB38u;
    {
        const bool branch_taken_0x34fb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34fb38) {
            ctx->pc = 0x34F7E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f7e0;
        }
    }
    ctx->pc = 0x34FB40u;
label_34fb40:
    // 0x34fb40: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x34fb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_34fb44:
    // 0x34fb44: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x34fb44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x34fb48: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x34fb48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x34fb4c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x34fb4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x34fb50: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x34fb50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34fb54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34fb54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34fb58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34fb58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34fb5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34fb5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34fb60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34fb60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34fb64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34fb64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34fb68: 0x3e00008  jr          $ra
    ctx->pc = 0x34FB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FB68u;
        // 0x34fb6c: 0x27bd0ac0  addiu       $sp, $sp, 0xAC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2752));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34FB70u;
}
