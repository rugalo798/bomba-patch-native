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

// Function: sub_0016F3A8
// Address: 0x16f3a8 - 0x16f4e0
void sub_0016F3A8_0x16f3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F3A8_0x16f3a8");
#endif

    switch (ctx->pc) {
        case 0x16f408u: goto label_16f408;
        case 0x16f410u: goto label_16f410;
        case 0x16f420u: goto label_16f420;
        case 0x16f428u: goto label_16f428;
        case 0x16f434u: goto label_16f434;
        case 0x16f440u: goto label_16f440;
        case 0x16f470u: goto label_16f470;
        case 0x16f47cu: goto label_16f47c;
        default: break;
    }

    ctx->pc = 0x16f3a8u;

    // 0x16f3a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16f3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16f3ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16f3b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16f3b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f3b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16f3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16f3b8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16f3b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f3bc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16f3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16f3c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16f3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16f3c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16f3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16f3c8: 0x82020003  lb          $v0, 0x3($s0)
    ctx->pc = 0x16f3c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x16f3cc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x16f3ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x16f3d0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x16F3D0u;
    {
        const bool branch_taken_0x16f3d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F3D0u;
        // 0x16f3d4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f3d0) {
            ctx->pc = 0x16F400u;
            goto label_16f400;
        }
    }
    ctx->pc = 0x16F3D8u;
    // 0x16f3d8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16f3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16f3dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f3dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f3e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f3e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16f3e4: 0x2484dc18  addiu       $a0, $a0, -0x23E8
    ctx->pc = 0x16f3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958104));
    // 0x16f3e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f3e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f3ec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16f3ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16f3f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16f3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f3f4: 0x8055a16  j           func_156858
    ctx->pc = 0x16F3F4u;
    ctx->pc = 0x16F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F3F4u;
    // 0x16f3f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x16F3FCu;
    // 0x16f3fc: 0x0  nop
    ctx->pc = 0x16f3fcu;
    // NOP
label_16f400:
    // 0x16f400: 0xc058352  jal         func_160D48
    ctx->pc = 0x16F400u;
    SET_GPR_U32(ctx, 31, 0x16F408u);
    ctx->pc = 0x160D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D48u, 0x16F400u, 0x16F408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F408u;
label_16f408:
    // 0x16f408: 0xc05bd38  jal         func_16F4E0
    ctx->pc = 0x16F408u;
    SET_GPR_U32(ctx, 31, 0x16F410u);
    ctx->pc = 0x16F40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F408u;
    // 0x16f40c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F4E0u, 0x16F408u, 0x16F410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F410u;
label_16f410:
    // 0x16f410: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x16f410u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x16f414: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16f414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f418: 0xc05bab2  jal         func_16EAC8
    ctx->pc = 0x16F418u;
    SET_GPR_U32(ctx, 31, 0x16F420u);
    ctx->pc = 0x16F41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F418u;
    // 0x16f41c: 0x2484f688  addiu       $a0, $a0, -0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EAC8u, 0x16F418u, 0x16F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F420u;
label_16f420:
    // 0x16f420: 0xc05bad4  jal         func_16EB50
    ctx->pc = 0x16F420u;
    SET_GPR_U32(ctx, 31, 0x16F428u);
    ctx->pc = 0x16F424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F420u;
    // 0x16f424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EB50u, 0x16F420u, 0x16F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F428u;
label_16f428:
    // 0x16f428: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x16f428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16f42c: 0xc056e9c  jal         func_15BA70
    ctx->pc = 0x16F42Cu;
    SET_GPR_U32(ctx, 31, 0x16F434u);
    ctx->pc = 0x16F430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F42Cu;
    // 0x16f430: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BA70u, 0x16F42Cu, 0x16F434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F434u;
label_16f434:
    // 0x16f434: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16f434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f438: 0xc05bb02  jal         func_16EC08
    ctx->pc = 0x16F438u;
    SET_GPR_U32(ctx, 31, 0x16F440u);
    ctx->pc = 0x16F43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F438u;
    // 0x16f43c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EC08u, 0x16F438u, 0x16F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F440u;
label_16f440:
    // 0x16f440: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16f440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f444: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x16F444u;
    {
        const bool branch_taken_0x16f444 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F444u;
        // 0x16f448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f444) {
            ctx->pc = 0x16F470u;
            goto label_16f470;
        }
    }
    ctx->pc = 0x16F44Cu;
    // 0x16f44c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16f44cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16f450: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f450u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f454: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f454u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16f458: 0x2484dc58  addiu       $a0, $a0, -0x23A8
    ctx->pc = 0x16f458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958168));
    // 0x16f45c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f45cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f460: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16f460u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16f464: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16f464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f468: 0x8055a16  j           func_156858
    ctx->pc = 0x16F468u;
    ctx->pc = 0x16F46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F468u;
    // 0x16f46c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x16F470u;
label_16f470:
    // 0x16f470: 0x8e2500ec  lw          $a1, 0xEC($s1)
    ctx->pc = 0x16f470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
    // 0x16f474: 0xc05bc78  jal         func_16F1E0
    ctx->pc = 0x16F474u;
    SET_GPR_U32(ctx, 31, 0x16F47Cu);
    ctx->pc = 0x16F478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F474u;
    // 0x16f478: 0x8e2600f0  lw          $a2, 0xF0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1E0u, 0x16F474u, 0x16F47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F47Cu;
label_16f47c:
    // 0x16f47c: 0xae3000e8  sw          $s0, 0xE8($s1)
    ctx->pc = 0x16f47cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 16));
    // 0x16f480: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x16f480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x16f484: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x16f484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x16f488: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x16f488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x16f48c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x16f48cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x16f490: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f490u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f494: 0x2442f5b0  addiu       $v0, $v0, -0xA50
    ctx->pc = 0x16f494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964656));
    // 0x16f498: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f498u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16f49c: 0x2463f638  addiu       $v1, $v1, -0x9C8
    ctx->pc = 0x16f49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964792));
    // 0x16f4a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f4a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f4a4: 0x2484f620  addiu       $a0, $a0, -0x9E0
    ctx->pc = 0x16f4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964768));
    // 0x16f4a8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16f4a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16f4ac: 0x24a5f670  addiu       $a1, $a1, -0x990
    ctx->pc = 0x16f4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964848));
    // 0x16f4b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16f4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f4b4: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x16f4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x16f4b8: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x16f4b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x16f4bc: 0x3c080036  lui         $t0, 0x36
    ctx->pc = 0x16f4bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
    // 0x16f4c0: 0x3c090036  lui         $t1, 0x36
    ctx->pc = 0x16f4c0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)54 << 16));
    // 0x16f4c4: 0xacc273b8  sw          $v0, 0x73B8($a2)
    ctx->pc = 0x16f4c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3673B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3673B8u, _value); } while (0);
    // 0x16f4c8: 0xace3974c  sw          $v1, -0x68B4($a3)
    ctx->pc = 0x16f4c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35974Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35974Cu, _value); } while (0);
    // 0x16f4cc: 0xad049750  sw          $a0, -0x68B0($t0)
    ctx->pc = 0x16f4ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x359750u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x359750u, _value); } while (0);
    // 0x16f4d0: 0xad2559bc  sw          $a1, 0x59BC($t1)
    ctx->pc = 0x16f4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 22972), GPR_U32(ctx, 5));
    // 0x16f4d4: 0x8056ea2  j           func_15BA88
    ctx->pc = 0x16F4D4u;
    ctx->pc = 0x16F4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F4D4u;
    // 0x16f4d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BA88u;
    sub_0015BA88_0x15ba88(rdram, ctx, runtime); return;
    ctx->pc = 0x16F4DCu;
    // 0x16f4dc: 0x0  nop
    ctx->pc = 0x16f4dcu;
    // NOP
    ctx->pc = 0x16f4e0u;
}
