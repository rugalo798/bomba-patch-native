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

// Function: sub_0032A0B0
// Address: 0x32a0b0 - 0x32a760
void sub_0032A0B0_0x32a0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032A0B0_0x32a0b0");
#endif

    switch (ctx->pc) {
        case 0x32a0f8u: goto label_32a0f8;
        case 0x32a104u: goto label_32a104;
        case 0x32a110u: goto label_32a110;
        case 0x32a11cu: goto label_32a11c;
        case 0x32a128u: goto label_32a128;
        case 0x32a134u: goto label_32a134;
        case 0x32a140u: goto label_32a140;
        case 0x32a14cu: goto label_32a14c;
        case 0x32a194u: goto label_32a194;
        case 0x32a1a8u: goto label_32a1a8;
        case 0x32a1b4u: goto label_32a1b4;
        case 0x32a1bcu: goto label_32a1bc;
        case 0x32a230u: goto label_32a230;
        case 0x32a238u: goto label_32a238;
        case 0x32a240u: goto label_32a240;
        case 0x32a254u: goto label_32a254;
        case 0x32a258u: goto label_32a258;
        case 0x32a268u: goto label_32a268;
        case 0x32a294u: goto label_32a294;
        case 0x32a2a0u: goto label_32a2a0;
        case 0x32a2b4u: goto label_32a2b4;
        case 0x32a2ccu: goto label_32a2cc;
        case 0x32a2f4u: goto label_32a2f4;
        case 0x32a30cu: goto label_32a30c;
        case 0x32a324u: goto label_32a324;
        case 0x32a350u: goto label_32a350;
        case 0x32a360u: goto label_32a360;
        case 0x32a3b8u: goto label_32a3b8;
        case 0x32a3c0u: goto label_32a3c0;
        case 0x32a3e8u: goto label_32a3e8;
        case 0x32a3f8u: goto label_32a3f8;
        case 0x32a400u: goto label_32a400;
        case 0x32a420u: goto label_32a420;
        case 0x32a448u: goto label_32a448;
        case 0x32a45cu: goto label_32a45c;
        case 0x32a470u: goto label_32a470;
        case 0x32a478u: goto label_32a478;
        case 0x32a488u: goto label_32a488;
        case 0x32a49cu: goto label_32a49c;
        case 0x32a4b0u: goto label_32a4b0;
        case 0x32a4c4u: goto label_32a4c4;
        case 0x32a4d0u: goto label_32a4d0;
        case 0x32a4e4u: goto label_32a4e4;
        case 0x32a524u: goto label_32a524;
        case 0x32a538u: goto label_32a538;
        case 0x32a54cu: goto label_32a54c;
        case 0x32a560u: goto label_32a560;
        case 0x32a574u: goto label_32a574;
        case 0x32a588u: goto label_32a588;
        case 0x32a5b8u: goto label_32a5b8;
        case 0x32a5d0u: goto label_32a5d0;
        case 0x32a5e8u: goto label_32a5e8;
        case 0x32a600u: goto label_32a600;
        case 0x32a618u: goto label_32a618;
        case 0x32a630u: goto label_32a630;
        case 0x32a648u: goto label_32a648;
        case 0x32a66cu: goto label_32a66c;
        case 0x32a690u: goto label_32a690;
        case 0x32a6b4u: goto label_32a6b4;
        case 0x32a6c4u: goto label_32a6c4;
        case 0x32a6d4u: goto label_32a6d4;
        case 0x32a6ecu: goto label_32a6ec;
        case 0x32a6f4u: goto label_32a6f4;
        case 0x32a704u: goto label_32a704;
        case 0x32a714u: goto label_32a714;
        case 0x32a71cu: goto label_32a71c;
        case 0x32a724u: goto label_32a724;
        case 0x32a72cu: goto label_32a72c;
        default: break;
    }

    ctx->pc = 0x32a0b0u;

    // 0x32a0b0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x32a0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x32a0b4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x32a0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x32a0b8: 0x27a500ec  addiu       $a1, $sp, 0xEC
    ctx->pc = 0x32a0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x32a0bc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x32a0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x32a0c0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x32a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x32a0c4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x32a0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x32a0c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x32a0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x32a0cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32a0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32a0d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32a0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32a0d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32a0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32a0d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32a0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32a0dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32a0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32a0e0: 0x8c90004c  lw          $s0, 0x4C($a0)
    ctx->pc = 0x32a0e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x32a0e4: 0x8c940040  lw          $s4, 0x40($a0)
    ctx->pc = 0x32a0e4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x32a0e8: 0xafa400bc  sw          $a0, 0xBC($sp)
    ctx->pc = 0x32a0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 4));
    // 0x32a0ec: 0x92060016  lbu         $a2, 0x16($s0)
    ctx->pc = 0x32a0ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x32a0f0: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x32A0F0u;
    SET_GPR_U32(ctx, 31, 0x32A0F8u);
    ctx->pc = 0x32A0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A0F0u;
    // 0x32a0f4: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x32A0F0u, 0x32A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A0F8u;
label_32a0f8:
    // 0x32a0f8: 0x92050015  lbu         $a1, 0x15($s0)
    ctx->pc = 0x32a0f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x32a0fc: 0xc0bcdb4  jal         func_2F36D0
    ctx->pc = 0x32A0FCu;
    SET_GPR_U32(ctx, 31, 0x32A104u);
    ctx->pc = 0x32A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A0FCu;
    // 0x32a100: 0x27a400fc  addiu       $a0, $sp, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F36D0u, 0x32A0FCu, 0x32A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A104u;
label_32a104:
    // 0x32a104: 0x92050015  lbu         $a1, 0x15($s0)
    ctx->pc = 0x32a104u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x32a108: 0xc0bcd7c  jal         func_2F35F0
    ctx->pc = 0x32A108u;
    SET_GPR_U32(ctx, 31, 0x32A110u);
    ctx->pc = 0x32A10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A108u;
    // 0x32a10c: 0x27a400f8  addiu       $a0, $sp, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F35F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F35F0u, 0x32A108u, 0x32A110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A110u;
label_32a110:
    // 0x32a110: 0x27a400d8  addiu       $a0, $sp, 0xD8
    ctx->pc = 0x32a110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x32a114: 0xc0bd6e4  jal         func_2F5B90
    ctx->pc = 0x32A114u;
    SET_GPR_U32(ctx, 31, 0x32A11Cu);
    ctx->pc = 0x32A118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A114u;
    // 0x32a118: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B90u, 0x32A114u, 0x32A11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A11Cu;
label_32a11c:
    // 0x32a11c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x32a11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32a120: 0xc0bd6e4  jal         func_2F5B90
    ctx->pc = 0x32A120u;
    SET_GPR_U32(ctx, 31, 0x32A128u);
    ctx->pc = 0x32A124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A120u;
    // 0x32a124: 0x27a400dc  addiu       $a0, $sp, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B90u, 0x32A120u, 0x32A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A128u;
label_32a128:
    // 0x32a128: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x32a128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x32a12c: 0xc0bd6f4  jal         func_2F5BD0
    ctx->pc = 0x32A12Cu;
    SET_GPR_U32(ctx, 31, 0x32A134u);
    ctx->pc = 0x32A130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A12Cu;
    // 0x32a130: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5BD0u, 0x32A12Cu, 0x32A134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A134u;
label_32a134:
    // 0x32a134: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x32a134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32a138: 0xc0bd6f4  jal         func_2F5BD0
    ctx->pc = 0x32A138u;
    SET_GPR_U32(ctx, 31, 0x32A140u);
    ctx->pc = 0x32A13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A138u;
    // 0x32a13c: 0x27a400d4  addiu       $a0, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5BD0u, 0x32A138u, 0x32A140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A140u;
label_32a140:
    // 0x32a140: 0x92050015  lbu         $a1, 0x15($s0)
    ctx->pc = 0x32a140u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x32a144: 0xc0bc8ac  jal         func_2F22B0
    ctx->pc = 0x32A144u;
    SET_GPR_U32(ctx, 31, 0x32A14Cu);
    ctx->pc = 0x32A148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A144u;
    // 0x32a148: 0x27a400f4  addiu       $a0, $sp, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F22B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F22B0u, 0x32A144u, 0x32A14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A14Cu;
label_32a14c:
    // 0x32a14c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x32a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x32a150: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x32a150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32a154: 0x9043f751  lbu         $v1, -0x8AF($v0)
    ctx->pc = 0x32a154u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F751u));
    // 0x32a158: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x32A158u;
    {
        const bool branch_taken_0x32a158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x32a158) {
            ctx->pc = 0x32A198u;
            goto label_32a198;
        }
    }
    ctx->pc = 0x32A160u;
    // 0x32a160: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x32a160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32a164: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x32A164u;
    {
        const bool branch_taken_0x32a164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x32a164) {
            ctx->pc = 0x32A198u;
            goto label_32a198;
        }
    }
    ctx->pc = 0x32A16Cu;
    // 0x32a16c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x32a16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32a170: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x32A170u;
    {
        const bool branch_taken_0x32a170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x32a170) {
            ctx->pc = 0x32A198u;
            goto label_32a198;
        }
    }
    ctx->pc = 0x32A178u;
    // 0x32a178: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32a178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32a17c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32A17Cu;
    {
        const bool branch_taken_0x32a17c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32a17c) {
            ctx->pc = 0x32A194u;
            goto label_32a194;
        }
    }
    ctx->pc = 0x32A184u;
    // 0x32a184: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A184u;
    {
        const bool branch_taken_0x32a184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a184) {
            ctx->pc = 0x32A194u;
            goto label_32a194;
        }
    }
    ctx->pc = 0x32A18Cu;
    // 0x32a18c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x32A18Cu;
    {
        const bool branch_taken_0x32a18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A18Cu;
        // 0x32a190: 0x92040015  lbu         $a0, 0x15($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a18c) {
            ctx->pc = 0x32A1A0u;
            goto label_32a1a0;
        }
    }
    ctx->pc = 0x32A194u;
label_32a194:
    // 0x32a194: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32a194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32a198:
    // 0x32a198: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x32a198u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a19c: 0x92040015  lbu         $a0, 0x15($s0)
    ctx->pc = 0x32a19cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_32a1a0:
    // 0x32a1a0: 0xc0bd114  jal         func_2F4450
    ctx->pc = 0x32A1A0u;
    SET_GPR_U32(ctx, 31, 0x32A1A8u);
    ctx->pc = 0x2F4450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4450u, 0x32A1A0u, 0x32A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A1A8u;
label_32a1a8:
    // 0x32a1a8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x32a1a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32a1ac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x32a1acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a1b0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x32a1b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32a1b4:
    // 0x32a1b4: 0xc0bd940  jal         func_2F6500
    ctx->pc = 0x32A1B4u;
    SET_GPR_U32(ctx, 31, 0x32A1BCu);
    ctx->pc = 0x32A1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A1B4u;
    // 0x32a1b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6500u, 0x32A1B4u, 0x32A1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A1BCu;
label_32a1bc:
    // 0x32a1bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32A1BCu;
    {
        const bool branch_taken_0x32a1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a1bc) {
            ctx->pc = 0x32A1C8u;
            goto label_32a1c8;
        }
    }
    ctx->pc = 0x32A1C4u;
    // 0x32a1c4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x32a1c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_32a1c8:
    // 0x32a1c8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x32a1c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x32a1cc: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x32a1ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x32a1d0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x32A1D0u;
    {
        const bool branch_taken_0x32a1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A1D0u;
        // 0x32a1d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a1d0) {
            ctx->pc = 0x32A1B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32a1b4;
        }
    }
    ctx->pc = 0x32A1D8u;
    // 0x32a1d8: 0x92040013  lbu         $a0, 0x13($s0)
    ctx->pc = 0x32a1d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x32a1dc: 0x3aa20003  xori        $v0, $s5, 0x3
    ctx->pc = 0x32a1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)3);
    // 0x32a1e0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x32a1e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a1e4: 0x8e83002c  lw          $v1, 0x2C($s4)
    ctx->pc = 0x32a1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x32a1e8: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x32a1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x32a1ec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x32a1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x32a1f0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x32a1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x32a1f4: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x32a1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x32a1f8: 0x8c9100d8  lw          $s1, 0xD8($a0)
    ctx->pc = 0x32a1f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 216)));
    // 0x32a1fc: 0x10620149  beq         $v1, $v0, . + 4 + (0x149 << 2)
    ctx->pc = 0x32A1FCu;
    {
        const bool branch_taken_0x32a1fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x32A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A1FCu;
        // 0x32a200: 0x8fb300f4  lw          $s3, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a1fc) {
            ctx->pc = 0x32A724u;
            goto label_32a724;
        }
    }
    ctx->pc = 0x32A204u;
    // 0x32a204: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x32a204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x32a208: 0x2c41000f  sltiu       $at, $v0, 0xF
    ctx->pc = 0x32a208u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x32a20c: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x32A20Cu;
    {
        const bool branch_taken_0x32a20c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a20c) {
            ctx->pc = 0x32A254u;
            goto label_32a254;
        }
    }
    ctx->pc = 0x32A214u;
    // 0x32a214: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x32a214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x32a218: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32a218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32a21c: 0x24636ab0  addiu       $v1, $v1, 0x6AB0
    ctx->pc = 0x32a21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27312));
    // 0x32a220: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x32a220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x32a224: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x32a224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32a228: 0x400008  jr          $v0
    ctx->pc = 0x32A228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x32A230u: goto label_32a230;
            case 0x32A238u: goto label_32a238;
            case 0x32A254u: goto label_32a254;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A228u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x32A230u;
label_32a230:
    // 0x32a230: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x32A230u;
    {
        const bool branch_taken_0x32a230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A230u;
        // 0x32a234: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a230) {
            ctx->pc = 0x32A258u;
            goto label_32a258;
        }
    }
    ctx->pc = 0x32A238u;
label_32a238:
    // 0x32a238: 0xc089964  jal         func_226590
    ctx->pc = 0x32A238u;
    SET_GPR_U32(ctx, 31, 0x32A240u);
    ctx->pc = 0x32A23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A238u;
    // 0x32a23c: 0x92840028  lbu         $a0, 0x28($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226590u, 0x32A238u, 0x32A240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A240u;
label_32a240:
    // 0x32a240: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x32a240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32a244: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A244u;
    {
        const bool branch_taken_0x32a244 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x32a244) {
            ctx->pc = 0x32A254u;
            goto label_32a254;
        }
    }
    ctx->pc = 0x32A24Cu;
    // 0x32a24c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32A24Cu;
    {
        const bool branch_taken_0x32a24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A24Cu;
        // 0x32a250: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a24c) {
            ctx->pc = 0x32A258u;
            goto label_32a258;
        }
    }
    ctx->pc = 0x32A254u;
label_32a254:
    // 0x32a254: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x32a254u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32a258:
    // 0x32a258: 0x92060015  lbu         $a2, 0x15($s0)
    ctx->pc = 0x32a258u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x32a25c: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x32a25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x32a260: 0xc0c25d4  jal         func_309750
    ctx->pc = 0x32A260u;
    SET_GPR_U32(ctx, 31, 0x32A268u);
    ctx->pc = 0x32A264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A260u;
    // 0x32a264: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309750u, 0x32A260u, 0x32A268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A268u;
label_32a268:
    // 0x32a268: 0x8fa300e8  lw          $v1, 0xE8($sp)
    ctx->pc = 0x32a268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x32a26c: 0x27b300c0  addiu       $s3, $sp, 0xC0
    ctx->pc = 0x32a26cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x32a270: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x32a270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x32a274: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a278: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x32a278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x32a27c: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x32a27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x32a280: 0x28630001  slti        $v1, $v1, 0x1
    ctx->pc = 0x32a280u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a284: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x32a284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x32a288: 0x38770001  xori        $s7, $v1, 0x1
    ctx->pc = 0x32a288u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x32a28c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32A28Cu;
    SET_GPR_U32(ctx, 31, 0x32A294u);
    ctx->pc = 0x32A290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A28Cu;
    // 0x32a290: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32A28Cu, 0x32A294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A294u;
label_32a294:
    // 0x32a294: 0x92050013  lbu         $a1, 0x13($s0)
    ctx->pc = 0x32a294u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x32a298: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x32A298u;
    SET_GPR_U32(ctx, 31, 0x32A2A0u);
    ctx->pc = 0x32A29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A298u;
    // 0x32a29c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x32A298u, 0x32A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A2A0u;
label_32a2a0:
    // 0x32a2a0: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x32a2a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x32a2a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a2a8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32a2a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32a2ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A2ACu;
    SET_GPR_U32(ctx, 31, 0x32A2B4u);
    ctx->pc = 0x32A2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A2ACu;
    // 0x32a2b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A2ACu, 0x32A2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A2B4u;
label_32a2b4:
    // 0x32a2b4: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x32a2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x32a2b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a2bc: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x32a2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x32a2c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x32a2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32a2c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A2C4u;
    SET_GPR_U32(ctx, 31, 0x32A2CCu);
    ctx->pc = 0x32A2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A2C4u;
    // 0x32a2c8: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A2C4u, 0x32A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A2CCu;
label_32a2cc:
    // 0x32a2cc: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x32a2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x32a2d0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32a2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32a2d4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a2d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a2d8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A2D8u;
    {
        const bool branch_taken_0x32a2d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a2d8) {
            ctx->pc = 0x32A2E8u;
            goto label_32a2e8;
        }
    }
    ctx->pc = 0x32A2E0u;
    // 0x32a2e0: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x32a2e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x32a2e4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32a2e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32a2e8:
    // 0x32a2e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a2ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A2ECu;
    SET_GPR_U32(ctx, 31, 0x32A2F4u);
    ctx->pc = 0x32A2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A2ECu;
    // 0x32a2f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A2ECu, 0x32A2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A2F4u;
label_32a2f4:
    // 0x32a2f4: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x32a2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x32a2f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a2fc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x32a2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32a300: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x32a300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x32a304: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A304u;
    SET_GPR_U32(ctx, 31, 0x32A30Cu);
    ctx->pc = 0x32A308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A304u;
    // 0x32a308: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A304u, 0x32A30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A30Cu;
label_32a30c:
    // 0x32a30c: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x32a30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x32a310: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a314: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x32a314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32a318: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x32a318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x32a31c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A31Cu;
    SET_GPR_U32(ctx, 31, 0x32A324u);
    ctx->pc = 0x32A320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A31Cu;
    // 0x32a320: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A31Cu, 0x32A324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A324u;
label_32a324:
    // 0x32a324: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x32a324u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x32a328: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x32a328u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x32a32c: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x32a32cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x32a330: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x32a330u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a334: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A334u;
    {
        const bool branch_taken_0x32a334 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a334) {
            ctx->pc = 0x32A344u;
            goto label_32a344;
        }
    }
    ctx->pc = 0x32A33Cu;
    // 0x32a33c: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x32a33cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x32a340: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32a340u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32a344:
    // 0x32a344: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a348: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A348u;
    SET_GPR_U32(ctx, 31, 0x32A350u);
    ctx->pc = 0x32A34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A348u;
    // 0x32a34c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A348u, 0x32A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A350u;
label_32a350:
    // 0x32a350: 0x8fa600f8  lw          $a2, 0xF8($sp)
    ctx->pc = 0x32a350u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x32a354: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a358: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A358u;
    SET_GPR_U32(ctx, 31, 0x32A360u);
    ctx->pc = 0x32A35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A358u;
    // 0x32a35c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A358u, 0x32A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A360u;
label_32a360:
    // 0x32a360: 0x27a200dc  addiu       $v0, $sp, 0xDC
    ctx->pc = 0x32a360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x32a364: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x32a364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x32a368: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x32a368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32a36c: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x32a36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x32a370: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x32a370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x32a374: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x32a374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x32a378: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x32a378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32a37c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x32a37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x32a380: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x32a380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x32a384: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32a384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32a388: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a388u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a38c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A38Cu;
    {
        const bool branch_taken_0x32a38c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a38c) {
            ctx->pc = 0x32A39Cu;
            goto label_32a39c;
        }
    }
    ctx->pc = 0x32A394u;
    // 0x32a394: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x32a394u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x32a398: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32a398u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32a39c:
    // 0x32a39c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A39Cu;
    {
        const bool branch_taken_0x32a39c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a39c) {
            ctx->pc = 0x32A3ACu;
            goto label_32a3ac;
        }
    }
    ctx->pc = 0x32A3A4u;
    // 0x32a3a4: 0x1e102b  sltu        $v0, $zero, $fp
    ctx->pc = 0x32a3a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x32a3a8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32a3a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_32a3ac:
    // 0x32a3ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a3b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A3B0u;
    SET_GPR_U32(ctx, 31, 0x32A3B8u);
    ctx->pc = 0x32A3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A3B0u;
    // 0x32a3b4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A3B0u, 0x32A3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A3B8u;
label_32a3b8:
    // 0x32a3b8: 0xc0bcc1c  jal         func_2F3070
    ctx->pc = 0x32A3B8u;
    SET_GPR_U32(ctx, 31, 0x32A3C0u);
    ctx->pc = 0x32A3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A3B8u;
    // 0x32a3bc: 0x92040016  lbu         $a0, 0x16($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3070u, 0x32A3B8u, 0x32A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A3C0u;
label_32a3c0:
    // 0x32a3c0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32a3c0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32a3c4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A3C4u;
    {
        const bool branch_taken_0x32a3c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a3c4) {
            ctx->pc = 0x32A3D4u;
            goto label_32a3d4;
        }
    }
    ctx->pc = 0x32A3CCu;
    // 0x32a3cc: 0x2aa20003  slti        $v0, $s5, 0x3
    ctx->pc = 0x32a3ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x32a3d0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32a3d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_32a3d4:
    // 0x32a3d4: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x32A3D4u;
    {
        const bool branch_taken_0x32a3d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a3d4) {
            ctx->pc = 0x32A3ECu;
            goto label_32a3ec;
        }
    }
    ctx->pc = 0x32A3DCu;
    // 0x32a3dc: 0xc7ad00ec  lwc1        $f13, 0xEC($sp)
    ctx->pc = 0x32a3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x32a3e0: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x32A3E0u;
    SET_GPR_U32(ctx, 31, 0x32A3E8u);
    ctx->pc = 0x32A3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A3E0u;
    // 0x32a3e4: 0xc7ac00f0  lwc1        $f12, 0xF0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x32A3E0u, 0x32A3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A3E8u;
label_32a3e8:
    // 0x32a3e8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32a3e8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32a3ec:
    // 0x32a3ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a3f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A3F0u;
    SET_GPR_U32(ctx, 31, 0x32A3F8u);
    ctx->pc = 0x32A3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A3F0u;
    // 0x32a3f4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A3F0u, 0x32A3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A3F8u;
label_32a3f8:
    // 0x32a3f8: 0xc0bcc1c  jal         func_2F3070
    ctx->pc = 0x32A3F8u;
    SET_GPR_U32(ctx, 31, 0x32A400u);
    ctx->pc = 0x32A3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A3F8u;
    // 0x32a3fc: 0x92040015  lbu         $a0, 0x15($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3070u, 0x32A3F8u, 0x32A400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A400u;
label_32a400:
    // 0x32a400: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32a400u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32a404: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A404u;
    {
        const bool branch_taken_0x32a404 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a404) {
            ctx->pc = 0x32A414u;
            goto label_32a414;
        }
    }
    ctx->pc = 0x32A40Cu;
    // 0x32a40c: 0x3aa20004  xori        $v0, $s5, 0x4
    ctx->pc = 0x32a40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)4);
    // 0x32a410: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a410u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_32a414:
    // 0x32a414: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a418: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A418u;
    SET_GPR_U32(ctx, 31, 0x32A420u);
    ctx->pc = 0x32A41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A418u;
    // 0x32a41c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A418u, 0x32A420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A420u;
label_32a420:
    // 0x32a420: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x32a420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x32a424: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x32a424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x32a428: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a428u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a42c: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A42Cu;
    {
        const bool branch_taken_0x32a42c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x32a42c) {
            ctx->pc = 0x32A43Cu;
            goto label_32a43c;
        }
    }
    ctx->pc = 0x32A434u;
    // 0x32a434: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x32a434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x32a438: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32a438u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32a43c:
    // 0x32a43c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a440: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A440u;
    SET_GPR_U32(ctx, 31, 0x32A448u);
    ctx->pc = 0x32A444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A440u;
    // 0x32a444: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A440u, 0x32A448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A448u;
label_32a448:
    // 0x32a448: 0x3a42000b  xori        $v0, $s2, 0xB
    ctx->pc = 0x32a448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)11);
    // 0x32a44c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a450: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32a450u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32a454: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A454u;
    SET_GPR_U32(ctx, 31, 0x32A45Cu);
    ctx->pc = 0x32A458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A454u;
    // 0x32a458: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A454u, 0x32A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A45Cu;
label_32a45c:
    // 0x32a45c: 0x3a42000a  xori        $v0, $s2, 0xA
    ctx->pc = 0x32a45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)10);
    // 0x32a460: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a464: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a464u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a468: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A468u;
    SET_GPR_U32(ctx, 31, 0x32A470u);
    ctx->pc = 0x32A46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A468u;
    // 0x32a46c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A468u, 0x32A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A470u;
label_32a470:
    // 0x32a470: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x32A470u;
    SET_GPR_U32(ctx, 31, 0x32A478u);
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x32A470u, 0x32A478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A478u;
label_32a478:
    // 0x32a478: 0x28460010  slti        $a2, $v0, 0x10
    ctx->pc = 0x32a478u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x32a47c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a480: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A480u;
    SET_GPR_U32(ctx, 31, 0x32A488u);
    ctx->pc = 0x32A484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A480u;
    // 0x32a484: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A480u, 0x32A488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A488u;
label_32a488:
    // 0x32a488: 0x3a420009  xori        $v0, $s2, 0x9
    ctx->pc = 0x32a488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)9);
    // 0x32a48c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a490: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a490u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a494: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A494u;
    SET_GPR_U32(ctx, 31, 0x32A49Cu);
    ctx->pc = 0x32A498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A494u;
    // 0x32a498: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A494u, 0x32A49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A49Cu;
label_32a49c:
    // 0x32a49c: 0x3a420008  xori        $v0, $s2, 0x8
    ctx->pc = 0x32a49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)8);
    // 0x32a4a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a4a4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a4a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a4a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A4A8u;
    SET_GPR_U32(ctx, 31, 0x32A4B0u);
    ctx->pc = 0x32A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A4A8u;
    // 0x32a4ac: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A4A8u, 0x32A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A4B0u;
label_32a4b0:
    // 0x32a4b0: 0x3a420007  xori        $v0, $s2, 0x7
    ctx->pc = 0x32a4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)7);
    // 0x32a4b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a4b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a4b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a4bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A4BCu;
    SET_GPR_U32(ctx, 31, 0x32A4C4u);
    ctx->pc = 0x32A4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A4BCu;
    // 0x32a4c0: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A4BCu, 0x32A4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A4C4u;
label_32a4c4:
    // 0x32a4c4: 0x92050016  lbu         $a1, 0x16($s0)
    ctx->pc = 0x32a4c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x32a4c8: 0xc0c2818  jal         func_30A060
    ctx->pc = 0x32A4C8u;
    SET_GPR_U32(ctx, 31, 0x32A4D0u);
    ctx->pc = 0x32A4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A4C8u;
    // 0x32a4cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A060u, 0x32A4C8u, 0x32A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A4D0u;
label_32a4d0:
    // 0x32a4d0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32a4d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32a4d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a4d8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32a4d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32a4dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A4DCu;
    SET_GPR_U32(ctx, 31, 0x32A4E4u);
    ctx->pc = 0x32A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A4DCu;
    // 0x32a4e0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A4DCu, 0x32A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A4E4u;
label_32a4e4:
    // 0x32a4e4: 0x2a260007  slti        $a2, $s1, 0x7
    ctx->pc = 0x32a4e4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x32a4e8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A4E8u;
    {
        const bool branch_taken_0x32a4e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a4e8) {
            ctx->pc = 0x32A4F8u;
            goto label_32a4f8;
        }
    }
    ctx->pc = 0x32A4F0u;
    // 0x32a4f0: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x32a4f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x32a4f4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32a4f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_32a4f8:
    // 0x32a4f8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A4F8u;
    {
        const bool branch_taken_0x32a4f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a4f8) {
            ctx->pc = 0x32A508u;
            goto label_32a508;
        }
    }
    ctx->pc = 0x32A500u;
    // 0x32a500: 0x3aa20003  xori        $v0, $s5, 0x3
    ctx->pc = 0x32a500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)3);
    // 0x32a504: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a504u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_32a508:
    // 0x32a508: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A508u;
    {
        const bool branch_taken_0x32a508 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a508) {
            ctx->pc = 0x32A518u;
            goto label_32a518;
        }
    }
    ctx->pc = 0x32A510u;
    // 0x32a510: 0x1e102b  sltu        $v0, $zero, $fp
    ctx->pc = 0x32a510u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x32a514: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32a514u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_32a518:
    // 0x32a518: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a51c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A51Cu;
    SET_GPR_U32(ctx, 31, 0x32A524u);
    ctx->pc = 0x32A520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A51Cu;
    // 0x32a520: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A51Cu, 0x32A524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A524u;
label_32a524:
    // 0x32a524: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x32a524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x32a528: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a52c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a52cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a530: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A530u;
    SET_GPR_U32(ctx, 31, 0x32A538u);
    ctx->pc = 0x32A534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A530u;
    // 0x32a534: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A530u, 0x32A538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A538u;
label_32a538:
    // 0x32a538: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x32a538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x32a53c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a540: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a540u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a544: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A544u;
    SET_GPR_U32(ctx, 31, 0x32A54Cu);
    ctx->pc = 0x32A548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A544u;
    // 0x32a548: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A544u, 0x32A54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A54Cu;
label_32a54c:
    // 0x32a54c: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x32a54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x32a550: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a554: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a554u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a558: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A558u;
    SET_GPR_U32(ctx, 31, 0x32A560u);
    ctx->pc = 0x32A55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A558u;
    // 0x32a55c: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A558u, 0x32A560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A560u;
label_32a560:
    // 0x32a560: 0x3a220005  xori        $v0, $s1, 0x5
    ctx->pc = 0x32a560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)5);
    // 0x32a564: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a568: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a568u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a56c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A56Cu;
    SET_GPR_U32(ctx, 31, 0x32A574u);
    ctx->pc = 0x32A570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A56Cu;
    // 0x32a570: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A56Cu, 0x32A574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A574u;
label_32a574:
    // 0x32a574: 0x3a220006  xori        $v0, $s1, 0x6
    ctx->pc = 0x32a574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)6);
    // 0x32a578: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a57c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a57cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a580: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A580u;
    SET_GPR_U32(ctx, 31, 0x32A588u);
    ctx->pc = 0x32A584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A580u;
    // 0x32a584: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A580u, 0x32A588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A588u;
label_32a588:
    // 0x32a588: 0x16302b  sltu        $a2, $zero, $s6
    ctx->pc = 0x32a588u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x32a58c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A58Cu;
    {
        const bool branch_taken_0x32a58c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a58c) {
            ctx->pc = 0x32A59Cu;
            goto label_32a59c;
        }
    }
    ctx->pc = 0x32A594u;
    // 0x32a594: 0x3aa20003  xori        $v0, $s5, 0x3
    ctx->pc = 0x32a594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)3);
    // 0x32a598: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a598u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_32a59c:
    // 0x32a59c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A59Cu;
    {
        const bool branch_taken_0x32a59c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a59c) {
            ctx->pc = 0x32A5ACu;
            goto label_32a5ac;
        }
    }
    ctx->pc = 0x32A5A4u;
    // 0x32a5a4: 0x1e102b  sltu        $v0, $zero, $fp
    ctx->pc = 0x32a5a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x32a5a8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32a5a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_32a5ac:
    // 0x32a5ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a5b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A5B0u;
    SET_GPR_U32(ctx, 31, 0x32A5B8u);
    ctx->pc = 0x32A5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A5B0u;
    // 0x32a5b4: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A5B0u, 0x32A5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A5B8u;
label_32a5b8:
    // 0x32a5b8: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x32a5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x32a5bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a5c0: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x32a5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x32a5c4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x32a5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x32a5c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A5C8u;
    SET_GPR_U32(ctx, 31, 0x32A5D0u);
    ctx->pc = 0x32A5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A5C8u;
    // 0x32a5cc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A5C8u, 0x32A5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A5D0u;
label_32a5d0:
    // 0x32a5d0: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x32a5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x32a5d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a5d8: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x32a5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x32a5dc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x32a5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x32a5e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A5E0u;
    SET_GPR_U32(ctx, 31, 0x32A5E8u);
    ctx->pc = 0x32A5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A5E0u;
    // 0x32a5e4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A5E0u, 0x32A5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A5E8u;
label_32a5e8:
    // 0x32a5e8: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x32a5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x32a5ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a5f0: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x32a5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x32a5f4: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x32a5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x32a5f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A5F8u;
    SET_GPR_U32(ctx, 31, 0x32A600u);
    ctx->pc = 0x32A5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A5F8u;
    // 0x32a5fc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A5F8u, 0x32A600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A600u;
label_32a600:
    // 0x32a600: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x32a600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x32a604: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a608: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x32a608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x32a60c: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x32a60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x32a610: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A610u;
    SET_GPR_U32(ctx, 31, 0x32A618u);
    ctx->pc = 0x32A614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A610u;
    // 0x32a614: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A610u, 0x32A618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A618u;
label_32a618:
    // 0x32a618: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x32a618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x32a61c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a620: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x32a620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x32a624: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x32a624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x32a628: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A628u;
    SET_GPR_U32(ctx, 31, 0x32A630u);
    ctx->pc = 0x32A62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A628u;
    // 0x32a62c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A628u, 0x32A630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A630u;
label_32a630:
    // 0x32a630: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x32a630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x32a634: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a638: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x32a638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x32a63c: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x32a63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x32a640: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A640u;
    SET_GPR_U32(ctx, 31, 0x32A648u);
    ctx->pc = 0x32A644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A640u;
    // 0x32a644: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A640u, 0x32A648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A648u;
label_32a648:
    // 0x32a648: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x32a648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x32a64c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32a64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32a650: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a650u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a654: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x32A654u;
    {
        const bool branch_taken_0x32a654 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a654) {
            ctx->pc = 0x32A660u;
            goto label_32a660;
        }
    }
    ctx->pc = 0x32A65Cu;
    // 0x32a65c: 0x17302b  sltu        $a2, $zero, $s7
    ctx->pc = 0x32a65cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_32a660:
    // 0x32a660: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a664: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A664u;
    SET_GPR_U32(ctx, 31, 0x32A66Cu);
    ctx->pc = 0x32A668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A664u;
    // 0x32a668: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A664u, 0x32A66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A66Cu;
label_32a66c:
    // 0x32a66c: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x32a66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x32a670: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x32a670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x32a674: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a674u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a678: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x32A678u;
    {
        const bool branch_taken_0x32a678 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a678) {
            ctx->pc = 0x32A684u;
            goto label_32a684;
        }
    }
    ctx->pc = 0x32A680u;
    // 0x32a680: 0x17302b  sltu        $a2, $zero, $s7
    ctx->pc = 0x32a680u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_32a684:
    // 0x32a684: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a688: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A688u;
    SET_GPR_U32(ctx, 31, 0x32A690u);
    ctx->pc = 0x32A68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A688u;
    // 0x32a68c: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A688u, 0x32A690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A690u;
label_32a690:
    // 0x32a690: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x32a690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x32a694: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x32a694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x32a698: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32a698u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32a69c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x32A69Cu;
    {
        const bool branch_taken_0x32a69c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a69c) {
            ctx->pc = 0x32A6A8u;
            goto label_32a6a8;
        }
    }
    ctx->pc = 0x32A6A4u;
    // 0x32a6a4: 0x17302b  sltu        $a2, $zero, $s7
    ctx->pc = 0x32a6a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_32a6a8:
    // 0x32a6a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a6ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A6ACu;
    SET_GPR_U32(ctx, 31, 0x32A6B4u);
    ctx->pc = 0x32A6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6ACu;
    // 0x32a6b0: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A6ACu, 0x32A6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A6B4u;
label_32a6b4:
    // 0x32a6b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a6b8: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x32a6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x32a6bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A6BCu;
    SET_GPR_U32(ctx, 31, 0x32A6C4u);
    ctx->pc = 0x32A6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6BCu;
    // 0x32a6c0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A6BCu, 0x32A6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A6C4u;
label_32a6c4:
    // 0x32a6c4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x32a6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a6c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a6cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A6CCu;
    SET_GPR_U32(ctx, 31, 0x32A6D4u);
    ctx->pc = 0x32A6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6CCu;
    // 0x32a6d0: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A6CCu, 0x32A6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A6D4u;
label_32a6d4:
    // 0x32a6d4: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x32a6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x32a6d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a6dc: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x32a6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x32a6e0: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x32a6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x32a6e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A6E4u;
    SET_GPR_U32(ctx, 31, 0x32A6ECu);
    ctx->pc = 0x32A6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6E4u;
    // 0x32a6e8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A6E4u, 0x32A6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A6ECu;
label_32a6ec:
    // 0x32a6ec: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x32A6ECu;
    SET_GPR_U32(ctx, 31, 0x32A6F4u);
    ctx->pc = 0x32A6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6ECu;
    // 0x32a6f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x32A6ECu, 0x32A6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A6F4u;
label_32a6f4:
    // 0x32a6f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32a6f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a6f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32a6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a6fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32A6FCu;
    SET_GPR_U32(ctx, 31, 0x32A704u);
    ctx->pc = 0x32A700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A6FCu;
    // 0x32a700: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32A6FCu, 0x32A704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A704u;
label_32a704:
    // 0x32a704: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32a704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a708: 0x24040047  addiu       $a0, $zero, 0x47
    ctx->pc = 0x32a708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x32a70c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32A70Cu;
    SET_GPR_U32(ctx, 31, 0x32A714u);
    ctx->pc = 0x32A710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A70Cu;
    // 0x32a710: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32A70Cu, 0x32A714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A714u;
label_32a714:
    // 0x32a714: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x32A714u;
    SET_GPR_U32(ctx, 31, 0x32A71Cu);
    ctx->pc = 0x32A718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A714u;
    // 0x32a718: 0x8fa400bc  lw          $a0, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x32A714u, 0x32A71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A71Cu;
label_32a71c:
    // 0x32a71c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32A71Cu;
    {
        const bool branch_taken_0x32a71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A71Cu;
        // 0x32a720: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a71c) {
            ctx->pc = 0x32A72Cu;
            goto label_32a72c;
        }
    }
    ctx->pc = 0x32A724u;
label_32a724:
    // 0x32a724: 0x1000fecc  b           . + 4 + (-0x134 << 2)
    ctx->pc = 0x32A724u;
    {
        const bool branch_taken_0x32a724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A724u;
        // 0x32a728: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a724) {
            ctx->pc = 0x32A258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32a258;
        }
    }
    ctx->pc = 0x32A72Cu;
label_32a72c:
    // 0x32a72c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x32a72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x32a730: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x32a730u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32a734: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x32a734u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32a738: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x32a738u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32a73c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x32a73cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32a740: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32a740u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32a744: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32a744u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32a748: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32a748u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32a74c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32a74cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32a750: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32a750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32a754: 0x3e00008  jr          $ra
    ctx->pc = 0x32A754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A754u;
        // 0x32a758: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A75Cu;
    // 0x32a75c: 0x0  nop
    ctx->pc = 0x32a75cu;
    // NOP
    ctx->pc = 0x32a760u;
}
