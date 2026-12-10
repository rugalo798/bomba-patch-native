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

// Function: sub_00175170
// Address: 0x175170 - 0x175248
void sub_00175170_0x175170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175170_0x175170");
#endif

    switch (ctx->pc) {
        case 0x175170u: goto label_175170;
        case 0x175174u: goto label_175174;
        case 0x175178u: goto label_175178;
        case 0x17517cu: goto label_17517c;
        case 0x175180u: goto label_175180;
        case 0x175184u: goto label_175184;
        case 0x175188u: goto label_175188;
        case 0x17518cu: goto label_17518c;
        case 0x175190u: goto label_175190;
        case 0x175194u: goto label_175194;
        case 0x175198u: goto label_175198;
        case 0x17519cu: goto label_17519c;
        case 0x1751a0u: goto label_1751a0;
        case 0x1751a4u: goto label_1751a4;
        case 0x1751a8u: goto label_1751a8;
        case 0x1751acu: goto label_1751ac;
        case 0x1751b0u: goto label_1751b0;
        case 0x1751b4u: goto label_1751b4;
        case 0x1751b8u: goto label_1751b8;
        case 0x1751bcu: goto label_1751bc;
        case 0x1751c0u: goto label_1751c0;
        case 0x1751c4u: goto label_1751c4;
        case 0x1751c8u: goto label_1751c8;
        case 0x1751ccu: goto label_1751cc;
        case 0x1751d0u: goto label_1751d0;
        case 0x1751d4u: goto label_1751d4;
        case 0x1751d8u: goto label_1751d8;
        case 0x1751dcu: goto label_1751dc;
        case 0x1751e0u: goto label_1751e0;
        case 0x1751e4u: goto label_1751e4;
        case 0x1751e8u: goto label_1751e8;
        case 0x1751ecu: goto label_1751ec;
        case 0x1751f0u: goto label_1751f0;
        case 0x1751f4u: goto label_1751f4;
        case 0x1751f8u: goto label_1751f8;
        case 0x1751fcu: goto label_1751fc;
        case 0x175200u: goto label_175200;
        case 0x175204u: goto label_175204;
        case 0x175208u: goto label_175208;
        case 0x17520cu: goto label_17520c;
        case 0x175210u: goto label_175210;
        case 0x175214u: goto label_175214;
        case 0x175218u: goto label_175218;
        case 0x17521cu: goto label_17521c;
        case 0x175220u: goto label_175220;
        case 0x175224u: goto label_175224;
        case 0x175228u: goto label_175228;
        case 0x17522cu: goto label_17522c;
        case 0x175230u: goto label_175230;
        case 0x175234u: goto label_175234;
        case 0x175238u: goto label_175238;
        case 0x17523cu: goto label_17523c;
        case 0x175240u: goto label_175240;
        case 0x175244u: goto label_175244;
        default: break;
    }

    ctx->pc = 0x175170u;

label_175170:
    // 0x175170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x175170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_175174:
    // 0x175174: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x175174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_175178:
    // 0x175178: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x175178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_17517c:
    // 0x17517c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x17517cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_175180:
    // 0x175180: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x175180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_175184:
    // 0x175184: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x175184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_175188:
    // 0x175188: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x175188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_17518c:
    // 0x17518c: 0xc05d264  jal         func_174990
label_175190:
    if (ctx->pc == 0x175190u) {
        ctx->pc = 0x175190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17518Cu;
        // 0x175190: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175194u;
        goto label_175194;
    }
    ctx->pc = 0x17518Cu;
    SET_GPR_U32(ctx, 31, 0x175194u);
    ctx->pc = 0x175190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17518Cu;
    // 0x175190: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174990u, 0x17518Cu, 0x175194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175194u;
label_175194:
    // 0x175194: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_175198:
    // 0x175198: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x175198u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_17519c:
    // 0x17519c: 0x244209e0  addiu       $v0, $v0, 0x9E0
    ctx->pc = 0x17519cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2528));
label_1751a0:
    // 0x1751a0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1751a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1751a4:
    // 0x1751a4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x1751a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1751a8:
    // 0x1751a8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1751a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1751ac:
    // 0x1751ac: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1751acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_1751b0:
    // 0x1751b0: 0xac720004  sw          $s2, 0x4($v1)
    ctx->pc = 0x1751b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 18));
label_1751b4:
    // 0x1751b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1751b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1751b8:
    // 0x1751b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1751b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1751bc:
    // 0x1751bc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1751bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1751c0:
    // 0x1751c0: 0x805d26a  j           func_1749A8
label_1751c4:
    if (ctx->pc == 0x1751C4u) {
        ctx->pc = 0x1751C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1751C0u;
        // 0x1751c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1751C8u;
        goto label_1751c8;
    }
    ctx->pc = 0x1751C0u;
    ctx->pc = 0x1751C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1751C0u;
    // 0x1751c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749A8u;
    sub_001749A8_0x1749a8(rdram, ctx, runtime); return;
    ctx->pc = 0x1751C8u;
label_1751c8:
    // 0x1751c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1751c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1751cc:
    // 0x1751cc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1751ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_1751d0:
    // 0x1751d0: 0x244209e0  addiu       $v0, $v0, 0x9E0
    ctx->pc = 0x1751d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2528));
label_1751d4:
    // 0x1751d4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1751d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1751d8:
    // 0x1751d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1751d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1751dc:
    // 0x1751dc: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1751dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1751e0:
    // 0x1751e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1751e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1751e4:
    // 0x1751e4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1751e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1751e8:
    // 0x1751e8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_1751ec:
    if (ctx->pc == 0x1751ECu) {
        ctx->pc = 0x1751ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1751E8u;
        // 0x1751ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1751F0u;
        goto label_1751f0;
    }
    ctx->pc = 0x1751E8u;
    {
        const bool branch_taken_0x1751e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1751e8) {
            ctx->pc = 0x1751ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1751E8u;
            // 0x1751ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1751FCu;
            goto label_1751fc;
        }
    }
    ctx->pc = 0x1751F0u;
label_1751f0:
    // 0x1751f0: 0x40f809  jalr        $v0
label_1751f4:
    if (ctx->pc == 0x1751F4u) {
        ctx->pc = 0x1751F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1751F0u;
        // 0x1751f4: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1751F8u;
        goto label_1751f8;
    }
    ctx->pc = 0x1751F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1751F8u);
        ctx->pc = 0x1751F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1751F0u;
        // 0x1751f4: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1751F0u, 0x1751F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1751F8u;
label_1751f8:
    // 0x1751f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1751f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1751fc:
    // 0x1751fc: 0x3e00008  jr          $ra
label_175200:
    if (ctx->pc == 0x175200u) {
        ctx->pc = 0x175200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1751FCu;
        // 0x175200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175204u;
        goto label_175204;
    }
    ctx->pc = 0x1751FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1751FCu;
        // 0x175200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1751FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175204u;
label_175204:
    // 0x175204: 0x0  nop
    ctx->pc = 0x175204u;
    // NOP
label_175208:
    // 0x175208: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x175208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_17520c:
    // 0x17520c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17520cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_175210:
    // 0x175210: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x175210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_175214:
    // 0x175214: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x175214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_175218:
    // 0x175218: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x175218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_17521c:
    // 0x17521c: 0xc05d264  jal         func_174990
label_175220:
    if (ctx->pc == 0x175220u) {
        ctx->pc = 0x175220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17521Cu;
        // 0x175220: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175224u;
        goto label_175224;
    }
    ctx->pc = 0x17521Cu;
    SET_GPR_U32(ctx, 31, 0x175224u);
    ctx->pc = 0x175220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17521Cu;
    // 0x175220: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174990u, 0x17521Cu, 0x175224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175224u;
label_175224:
    // 0x175224: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_175228:
    // 0x175228: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x175228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_17522c:
    // 0x17522c: 0x24420a30  addiu       $v0, $v0, 0xA30
    ctx->pc = 0x17522cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2608));
label_175230:
    // 0x175230: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x175230u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_175234:
    // 0x175234: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x175234u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_175238:
    // 0x175238: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x175238u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17523c:
    // 0x17523c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17523cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_175240:
    // 0x175240: 0x805d26a  j           func_1749A8
label_175244:
    if (ctx->pc == 0x175244u) {
        ctx->pc = 0x175244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175240u;
        // 0x175244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175248u;
        goto label_fallthrough_0x175240;
    }
    ctx->pc = 0x175240u;
    ctx->pc = 0x175244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175240u;
    // 0x175244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749A8u;
    sub_001749A8_0x1749a8(rdram, ctx, runtime); return;
label_fallthrough_0x175240:
    ctx->pc = 0x175248u;
}
